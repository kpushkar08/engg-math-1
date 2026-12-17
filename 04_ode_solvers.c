#include <stdio.h>

double dydx(double x, double y) { return x + y; }

double euler_method(double (*f)(double, double), double x0, double y0, double h, int steps) {
    double x = x0, y = y0;
    for (int i = 0; i < steps; ++i) {
        y += h * f(x, y);
        x += h;
    }
    return y;
}

double rk4_method(double (*f)(double, double), double x0, double y0, double h, int steps) {
    double x = x0, y = y0;
    for (int i = 0; i < steps; ++i) {
        double k1 = h * f(x, y);
        double k2 = h * f(x + h / 2.0, y + k1 / 2.0);
        double k3 = h * f(x + h / 2.0, y + k2 / 2.0);
        double k4 = h * f(x + h, y + k3);
        y += (k1 + 2.0 * k2 + 2.0 * k3 + k4) / 6.0;
        x += h;
    }
    return y;
}

int main(void) {
    printf("Euler (x=0.2): %.6f\n", euler_method(dydx, 0.0, 1.0, 0.1, 2));
    printf("RK4 (x=0.2): %.6f\n", rk4_method(dydx, 0.0, 1.0, 0.1, 2));
    return 0;
}

