#include "token.h"

Token::Token()
{

}

Token::Token(QString token, Type type, OperatorAssociativity asc) :  str{token}, type{type}
{
    // если токен - оператор, но ассоциативность не задана - ошибка (алгоритма)
    if(type == OPERATOR && asc == NONE)
        qDebug() << "Associativity required!";

    // если токен - НЕ оператор, но ассоциативность задана - ошибка
    else if(type != OPERATOR && asc != NONE)
        qDebug() << "Non-operator token can't have an associativity!";
    opAsc = asc;
}

int Token::getPrecendance() const
{
    static QMap<QString, int> op_leftassociative =
        {
            {"+", 2},
            {"-", 2},
            {"/", 3},
            {"*", 3},
            {"^", 5}
        };


    static QMap<QString, int> op_rightassociative =
        {
            {"-", 4} // унарное отрицание
        };

    // В зависимости от ассоциативности один и тот же символ означает разные операторы
    switch(opAsc)
    {
    case LEFT:
        // Если str явлеяется ключом map-а, значит мы знаем такой оператор
        if(op_leftassociative.contains(str)) return op_leftassociative[str];
        else qDebug() << "Unknown Operator!";
        break;
    case RIGHT:
        if(op_rightassociative.contains(str)) return op_rightassociative[str];
        else qDebug() << "Unknown Operator!";
        break;
    case NONE:
        throw qDebug() << QString("Token %1 is not an operatator, impossible.").arg(str);
        break;
    }
}
