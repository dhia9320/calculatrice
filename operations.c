#include "operations.h"

double addition(double a, double b)
{
    return a + b;
}

double soustraction(double a, double b)
{
    return a - b;
}

double multiplication(double a, double b)
{
    return a * b;
}

int division(double a, double b, double *resultat)
{
    if (b == 0) {
        return 0;
    }
    *resultat = a / b;
    return 1;
}
