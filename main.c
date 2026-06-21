
#include "calculators.h"
#include <stdio.h>     
int main() {
    int choice, subChoice;
    double v1, v2, v3;

    while (1) {
        printf("\n======= GOOGLE-STYLE ALL-IN-ONE CALCULATOR =======\n");
        printf("1. Standard / Scientific Calculator\n");
        printf("2. Unit & Currency Converter\n");
        printf("3. Financial Tools (EMI & Interest)\n");
        printf("4. Health Tools (BMI Suite)\n");
        printf("5. Algebra Solver (Quadratic Equations)\n");
        printf("6. Exit Project\n");
        printf("Select an Option (1-6): ");
        scanf("%d", &choice);

        if (choice == 6) {
            printf("Exiting... Happy Coding!\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("\n[Scientific] 1.Power 2.Square Root 3.Factorial: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) {
                    printf("Enter base and exponent: "); scanf("%lf %lf", &v1, &v2);
                    printf("Result: %.2f\n", power(v1, v2));
                } else if (subChoice == 2) {
                    printf("Enter value: "); scanf("%lf", &v1);
                    printf("Result: %.2f\n", squareRoot(v1));
                } else if (subChoice == 3) {
                    int n; printf("Enter integer: "); scanf("%d", &n);
                    printf("Result: %lld\n", factorial(n));
                }
                break;

            case 2:
                printf("\n[Conversion] 1.USD to INR 2.Gallons to Liters: ");
                scanf("%d", &subChoice);
                printf("Enter value to convert: "); scanf("%lf", &v1);
                if (subChoice == 1) printf("Result: %.2f INR\n", convertCurrency(v1, 1));
                if (subChoice == 2) printf("Result: %.2f Liters\n", convertVolume(v1, 1));
                break;

            case 3:
                printf("\n[Financial] 1.Loan EMI 2.Compound Interest: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) {
                    printf("Enter Principal, Annual Rate %%, Months: "); scanf("%lf %lf %lf", &v1, &v2, &v3);
                    printf("Monthly EMI: %.2f\n", calculateEMI(v1, v2, (int)v3));
                } else if (subChoice == 2) {
                    printf("Enter Principal, Rate %%, Years: "); scanf("%lf %lf %lf", &v1, &v2, &v3);
                    printf("Interest Earned: %.2f\n", calculateCompoundInterest(v1, v2, v3));
                }
                break;

            case 4:
                printf("\n[Health] 1.BMI Calculator: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) {
                    printf("Enter Weight (kg) and Height (meters): "); scanf("%lf %lf", &v1, &v2);
                    printf("Calculated BMI: %.2f\n", calculateBMI(v1, v2));
                }
                break;

            case 5:
                printf("\n[Algebra] Enter coefficients a, b, and c: ");
                scanf("%lf %lf %lf", &v1, &v2, &v3);
                solveQuadratic(v1, v2, v3);
                break;

            default:
                printf("Invalid selection. Try again.\n");
        }
    }
    return 0;
}