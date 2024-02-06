#include "converterrpn.h"
#include <qstack.h>

ConverterRPN::ConverterRPN()
{

}

QString ConverterRPN::convertExpression(QString inExpr)
{
    QString outExpr;
    QStack<QChar> stack;
    for(size_t i = 0; i < inExpr.length(); i++)
    {
        QChar currentChar = inExpr[i];
        if(currentChar == ' ' || currentChar == '\n') continue;
        else if(currentChar.isDigit() || currentChar == '.')
        {
            outExpr.append(currentChar);

        }
        else if(operations.contains(currentChar))
        {
            outExpr.append(" ");
            if (!stack.isEmpty())
            {
                while (operations[stack.top()] >= operations[currentChar])
                {
                    outExpr.append(stack.pop());
                    outExpr.append(" ");
                }
            }
            if(stack.isEmpty() || operations[currentChar] > operations[stack.top()])
            {
                stack.push(currentChar);
            }
        }
        else if(currentChar == '(')
        {
            stack.push(currentChar);
        }
        else if (currentChar == ')')
        {
            while (!stack.isEmpty())
            {
                if (stack.top() == '(')
                {
                    stack.pop();
                    break;
                }
                outExpr.append(" ");
                outExpr.append(stack.pop());
            }
        }
        else ;
    }
    while (!stack.isEmpty())
    {
        outExpr.append(" ");
        outExpr.append(stack.pop());
    }
    return outExpr;
}

