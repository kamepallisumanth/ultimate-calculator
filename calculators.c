
#include "calculators.h"

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return (b != 0) ? a / b : 0.0; }
double power(double base, double exp) { return pow(base, exp); }
double squareRoot(double num) { return (num >= 0) ? sqrt(num) : -1.0; }

long long factorial(int n) {
    if (n < 0) return 0;
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

double convertCurrency(double amount, int choice) {
    switch(choice) {
        case 1: return amount * 85.50; // USD to INR
        case 2: return amount / 85.50; // INR to USD
        default: return 0.0;
    }
}

double convertVolume(double amount, int choice) {
    switch(choice) {
        case 1: return amount * 3.78541; // Gallons to Liters
        case 2: return amount / 3.78541; // Liters to Gallons
        default: return 0.0;
    }
}

double calculateEMI(double principal, double annualRate, int months) {
    double monthlyRate = annualRate / (12 * 100);
    if (monthlyRate == 0) return principal / months;
    return (principal * monthlyRate * pow(1 + monthlyRate, months)) / (pow(1 + monthlyRate, months) - 1);
}

double calculateCompoundInterest(double principal, double rate, double time) {
    return principal * (pow((1 + (rate / 100)), time)) - principal;
}

double calculateBMI(double weightKg, double heightMeters) {
    if (heightMeters <= 0) return 0.0;
    return weightKg / (heightMeters * heightMeters);
}

void solveQuadratic(double a, double b, double c) {
    double disc = (b * b) - (4 * a * c);
    if (disc > 0) {
        printf("Roots: Root 1 = %.2f, Root 2 = %.2f\n", (-b + sqrt(disc))/(2*a), (-b - sqrt(disc))/(2*a));
    } else if (disc == 0) {
        printf("Equal Root: %.2f\n", -b / (2 * a));
    } else {
        printf("Roots are complex (No Real Roots).\n");
    }
}