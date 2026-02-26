#include <stdio.h>
#include <stdlib.h>

#ifndef N_DEFAULT
#define N_DEFAULT 100000000
#endif

void add_noise(double *a, size_t n) {
    a[0] = 1.0;
    for (size_t i = 1; i < n; i++) {
        a[i] = a[i - 1] * 1.0000001;
    }
}

void init_b(double *b, size_t n) {
    for (size_t i = 0; i < n; i++) {
        b[i] = (double)i * 0.5;
    }
}

void compute_addition(double *a, double *b, double *c, size_t n) {
    for (size_t i = 0; i < n; i++) {
        c[i] = a[i] + b[i];
    }
}

double reduction(double *c, size_t n) {
    double sum = 0.0;
    for (size_t i = 0; i < n; i++) {
        sum += c[i];
    }
    return sum;
}

int main(int argc, char **argv) {
    size_t n = N_DEFAULT;
    if (argc > 1) n = (size_t)atoll(argv[1]);
    double *a = (double *)malloc(n * sizeof(double));
    double *b = (double *)malloc(n * sizeof(double));
    double *c = (double *)malloc(n * sizeof(double));
    if (!a || !b || !c) return 1;
    add_noise(a, n);
    init_b(b, n);
    compute_addition(a, b, c, n);
    double sum = reduction(c, n);
    printf("Sum=%f\n", sum);
    free(a);
    free(b);
    free(c);
    return 0;
}
