#include <stdio.h>
#include <stdlib.h>

#ifndef N_DEFAULT
#define N_DEFAULT 512
#endif

void generate_noise(double *noise, int n) {
    noise[0] = 1.0;
    for (int i = 1; i < n; i++) {
        noise[i] = noise[i - 1] * 1.0000001;
    }
}

void init_matrix(double *M, int n) {
    int nn = n * n;
    for (int i = 0; i < nn; i++) {
        M[i] = (double)(i % 100) * 0.01;
    }
}

void matmul(double *A, double *B, double *C, double *noise, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            double sum = noise[i];
            for (int k = 0; k < n; k++) {
                sum += A[i * n + k] * B[k * n + j];
            }
            C[i * n + j] = sum;
        }
    }
}

int main(int argc, char **argv) {
    int n = N_DEFAULT;
    if (argc > 1) n = atoi(argv[1]);
    double *A = (double *)malloc((size_t)n * n * sizeof(double));
    double *B = (double *)malloc((size_t)n * n * sizeof(double));
    double *C = (double *)malloc((size_t)n * n * sizeof(double));
    double *noise = (double *)malloc((size_t)n * sizeof(double));
    if (!A || !B || !C || !noise) return 1;
    generate_noise(noise, n);
    init_matrix(A, n);
    init_matrix(B, n);
    matmul(A, B, C, noise, n);
    printf("C[0]=%f\n", C[0]);
    free(A);
    free(B);
    free(C);
    free(noise);
    return 0;
}
