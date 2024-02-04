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
    QString convertExpression(QString expr);

    QMap<QChar, int> operations =
    {
        //{'(', 1},
        //{')', 1},
        {'-', 2},
        {'+', 2},
        {'*', 3},
        {'/', 3},
        {'^', 4}

    };
};

#endif // CONVERTERRPN_H
