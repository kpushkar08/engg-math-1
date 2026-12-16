#include <math.h>
#include <stdio.h>

double numerical_derivative(double (*f)(double), double x, double h) {
    return (f(x + h) - f(x - h)) / (2.0 * h);
}

double taylor_exp(double x, int terms) {
    double sum = 1.0, term = 1.0;
    for (int k = 1; k < terms; ++k) {
        term *= x / k;
        sum += term;
    }
    return sum;
}

double taylor_sin(double x, int terms) {
    double sum = x, term = x;
    for (int k = 1; k < terms; ++k) {
        term *= -x * x / ((2 * k) * (2 * k + 1));
        sum += term;
    }
    return sum;
}

int main(void) {
    printf("e^1 approx: %.6f\n", taylor_exp(1.0, 12));
    printf("sin(pi/2) approx: %.6f\n", taylor_sin(3.141592653589793 / 2.0, 8));
    printf("d/dx(sin x) at 0: %.6f\n", numerical_derivative(sin, 0.0, 1e-5));
    return 0;
}
