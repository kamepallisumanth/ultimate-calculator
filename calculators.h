#ifndef CALCULATORS_H
#define CALCULATORS_H
#include <math.h>
#include <stdio.h> 
// Core math & scientific definitions
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double base, double exp);
double squareRoot(double num);
long long factorial(int n);

// Unit calculations & metrics
double convertCurrency(double amount, int choice);
double convertVolume(double amount, int choice);

// Financial tools
double calculateEMI(double principal, double annualRate, int months);
double calculateCompoundInterest(double principal, double rate, double time);

// Health indices
double calculateBMI(double weightKg, double heightMeters);

// Algebraic formulas
void solveQuadratic(double a, double b, double c);

#endif