#include <math.h>
#include <stdio.h>

#define N 3


void gaussian_elimination(double A[N][N], double b[N], double x[N]) {
    for (int i = 0; i < N; ++i) {
        int pivot = i;
        for (int r = i + 1; r < N; ++r) {
            if (fabs(A[r][i]) > fabs(A[pivot][i])) pivot = r;
        }
        for (int c = 0; c < N; ++c) {
            double tmp = A[i][c];
            A[i][c] = A[pivot][c];
            A[pivot][c] = tmp;
        }
        double tb = b[i];
        b[i] = b[pivot];
        b[pivot] = tb;

        for (int r = i + 1; r < N; ++r) {
            double factor = A[r][i] / A[i][i];
            for (int c = i; c < N; ++c) A[r][c] -= factor * A[i][c];
            b[r] -= factor * b[i];
        }
    }
    for (int i = N - 1; i >= 0; --i) {
        double sum = 0.0;
        for (int j = i + 1; j < N; ++j) sum += A[i][j] * x[j];
        x[i] = (b[i] - sum) / A[i][i];
    }
}

int main(void) {
    double A[N][N] = {{2, 1, -1}, {-3, -1, 2}, {-2, 1, 2}};
    double b[N] = {8, -11, -3};
    double x[N];
    gaussian_elimination(A, b, x);
    printf("Solution: %.2f %.2f %.2f\n", x[0], x[1], x[2]);
    return 0;
}
