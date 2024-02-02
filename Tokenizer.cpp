#include "Tokenizer.h"
#include <QString>
#include <QVector>

void tokenize(const QString &expr, QList<Token> &tokens)
{
    State state = S0;

    QString validOperators = "+-*^/";

    bool isDigit, isLetter, isOp, isParanth, isPoint, isSep, isLParanth, isRParanth;

    QString buffer;
    Token::Type bufferTokenType = Token::INT_LITERAL;

    for(auto& s : expr)
    {
        // Определяем тип символа
        isDigit = s.isDigit();
        isLetter = s.isLetter();
        isLParanth = s == '(';
        isRParanth = s == ')';
        isParanth = isLParanth || isRParanth;
        isPoint = s == '.';
        isSep = s == ',';
        isOp = validOperators.contains(s);

        // Если тип символа неопределен, значит ошибка в синтаксисе
        if(!(isDigit || isLetter || isParanth || isPoint || isSep || isOp))
            qDebug() << QString("Unknown symbol: %1").arg(s);

        // Смена состояния
        switch(state)
        {
        case S0:
            if (isOp || isParanth)
                state = S1;
            else if (isDigit)
                state = S2;
            else if (isLetter)
                state = S4;
            else if (isPoint || isSep)
                qWarning() << QString("Unexpected symbol: %1").arg(s);
            break;
        case S1:
            if (isDigit)
                state = S2;
            else if (isLetter)
                state = S4;
            else if (isPoint || isSep)
                qDebug() << QString("Unexpected symbol: %1").arg(s);
            break;
        case S2:
            bufferTokenType = Token::INT_LITERAL;
            if (isPoint)
                state = S3;
            else if (isParanth || isOp || isSep)
                state = S5;
            else if (isLetter)
                qDebug() << QString("Unexpected symbol: %1").arg(s);
            break;
        case S3:
            bufferTokenType = Token::FLOAT_LITERAL;
            if (isParanth || isOp || isSep)
                state = S5;
            else if (isPoint)
                qDebug() << QString("Unexpected symbol: %1").arg(s);
            break;
        case S4:
            bufferTokenType = Token::FUNCTION;
            if(isLParanth)
                state = S5;
            else if(isOp || isRParanth || isSep)
                qDebug() << QString("Unexpected symbol: %1").arg(s);
            break;
        case S5:
            if (isParanth || isOp)
                state = S1;
            else if (isDigit)
                state = S2;
            else if (isLetter)
                state = S4;
            else if (isPoint || isSep)
                qDebug() << QString("Unexpected symbol: %1").arg(s);
            break;
        default:
            break;
        }

        auto tokenize_Op_Paranth_Sep = [&]()
        {
            if(isOp)
            {
                // обработка unary negation
                if(tokens.size() == 0 || tokens[tokens.size()-1].getType() == Token::L_PARANTHESIS)
                    tokens.append({QString(s), Token::OPERATOR, Token::RIGHT});
                else
                    tokens.append({QString(s), Token::OPERATOR, Token::LEFT});
            }
            else if(isParanth)
            {
                tokens.append({QString(s), isRParanth ? Token::R_PARANTHESIS : Token::L_PARANTHESIS});
            }
            else if(isSep)
            {
                tokens.append({QString(s), Token::SEPARATOR});
            }
        };

        // Действия
        switch(state)
        {
        case S1:
            tokenize_Op_Paranth_Sep();
            break;
        case S2: case S3: case S4:
            buffer.push_back(s);
            break;
        case S5:
            tokens.push_back({buffer, bufferTokenType});
            buffer.clear();
            tokenize_Op_Paranth_Sep();
            break;
        }
    }
    if(!buffer.isEmpty())
        tokens.push_back({buffer, bufferTokenType});
}
