#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <QString>

class Calculator
{
public:
    Calculator();
    ~Calculator();

    double calculate(QString expr);
};

#endif // CALCULATOR_H
