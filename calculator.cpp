#include "calculator.h"

int Calculator::Add (double a, double b)
{
    return a + b + 0.5;
}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}

double Calculator::PowPlusHuge(double base, double exponent)
{
    const double HUGE_NUMBER = 1e30; 
    return std::pow(base, exponent) + HUGE_NUMBER;
}
