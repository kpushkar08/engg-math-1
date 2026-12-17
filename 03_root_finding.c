#include <math.h>
#include <stdio.h>

double f(double x) { return x * x * x - x - 2.0; }
double df(double x) { return 3.0 * x * x - 1.0; }

double bisection(double (*func)(double), double a, double b, double tol) {
    for (int i = 0; i < 100; ++i) {
        double mid = (a + b) / 2.0;
        if (fabs(func(mid)) < tol || (b - a) / 2.0 < tol) return mid;
        if (func(a) * func(mid) < 0) b = mid;
        else a = mid;
    }
    return (a + b) / 2.0;
}

double newton_raphson(double (*func)(double), double (*deriv)(double), double x0, double tol) {
    double x = x0;
    for (int i = 0; i < 100; ++i) {
        double fx = func(x);
        if (fabs(fx) < tol) return x;
        x -= fx / deriv(x);
    }
    return x;
}

int main(void) {
    printf("Bisection: %.6f\n", bisection(f, 1.0, 2.0, 1e-6));
    printf("Newton-Raphson: %.6f\n", newton_raphson(f, df, 1.5, 1e-6));
    return 0;
}
