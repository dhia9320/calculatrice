#ifndef OPERATIONS_H
#define OPERATIONS_H

double addition(double a, double b);
double soustraction(double a, double b);
double multiplication(double a, double b);

/* Retourne 0 si b vaut zero (division impossible), sinon 1.
   Le quotient est place dans *resultat. */
int division(double a, double b, double *resultat);

#endif
