#include "calculator.h"
#include <QStack>
#include <QDebug>
#include <cmath>

Calculator::Calculator()
{

}

Calculator::~Calculator()
{

}

double Calculator::calculate(QString expr) {
    QList<QString> list = expr.split(' ');
    QStack<double> stack;
    double n1, n2, res;
    for(size_t i = 0; i < list.length(); i++) {
        if(list[i][0].isDigit()) {
            stack.push(list[i].toDouble());
        }
        else {
            n2 = stack.pop();
            n1 = stack.pop();
            switch(list[i][0].toLatin1())
            {
            case '+': res = n1 + n2; break;
            case '-': res = n1 - n2; break;
            case '*': res = n1 * n2; break;
            case '/': res = n1 / n2; break;
            case '^': res = std::pow(n1, n2); break;
            default: qDebug() << "Ошибка !\n";
            }
            stack.push(res);
        }
    }
    return stack.pop();
}
