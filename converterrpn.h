#ifndef CONVERTERRPN_H
#define CONVERTERRPN_H

#include <QString>
#include <QMap>
#include <QDebug>

class ConverterRPN
{

public:
    ConverterRPN();
    ~ConverterRPN() {}
    QString fixExpression(QString expr);
    QString convertExpression(QString inExpr);

    QMap<QString, int> operations =
    {
        {"-", 2},
        {"+", 2},
        {"*", 3},
        {"/", 3},
        {"~", 3},
        {"^", 4},
        {"√", 4}
    };
};

#endif // CONVERTERRPN_H
