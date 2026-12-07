#include <stdio.h>

/* power for exponent >= 0, using fast exponentiation */
double power(double base, int exp) {
    if (exp == 0)
        return 1;
    double half = power(base, exp / 2);
    if (exp % 2 == 0)
        return half * half;
    return half * half * base;
}

int main() {
    double base;
    int exp;
    scanf("%lf %d", &base, &exp);

    double result;
    if (exp >= 0)
        result = power(base, exp);
    else
        result = 1.0 / power(base, -exp);

    printf("%g\n", result);
    return 0;
}
