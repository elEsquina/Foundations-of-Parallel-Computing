#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdint.h>

#ifndef N_DEFAULT
#define N_DEFAULT 1000000
#endif

#if defined(TYPE_FLOAT)
typedef float value_t;
typedef float acc_t;
#define PRINT_FMT "%.6f"
#elif defined(TYPE_INT)
typedef int value_t;
typedef int acc_t;
#define PRINT_FMT "%d"
#elif defined(TYPE_SHORT)
typedef short value_t;
typedef short acc_t;
#define PRINT_FMT "%d"
#else
typedef double value_t;
typedef double acc_t;
#define PRINT_FMT "%.6f"
#endif

static acc_t sum_unroll(const value_t *a, size_t n, int u) {
    acc_t sum = 0;
    size_t i = 0;
    switch (u) {
        case 1:
            for (; i + 0 < n; i += 1) {
                sum += a[i];
            }
            break;
        case 2:
            for (; i + 1 < n; i += 2) {
                sum += a[i];
                sum += a[i + 1];
            }
            break;
        case 3:
            for (; i + 2 < n; i += 3) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
            }
            break;
        case 4:
            for (; i + 3 < n; i += 4) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
            }
            break;
        case 5:
            for (; i + 4 < n; i += 5) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
            }
            break;
        case 6:
            for (; i + 5 < n; i += 6) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
            }
            break;
        case 7:
            for (; i + 6 < n; i += 7) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
            }
            break;
        case 8:
            for (; i + 7 < n; i += 8) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
            }
            break;
        case 9:
            for (; i + 8 < n; i += 9) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
            }
            break;
        case 10:
            for (; i + 9 < n; i += 10) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
            }
            break;
        case 11:
            for (; i + 10 < n; i += 11) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
            }
            break;
        case 12:
            for (; i + 11 < n; i += 12) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
            }
            break;
        case 13:
            for (; i + 12 < n; i += 13) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
            }
            break;
        case 14:
            for (; i + 13 < n; i += 14) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
            }
            break;
        case 15:
            for (; i + 14 < n; i += 15) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
            }
            break;
        case 16:
            for (; i + 15 < n; i += 16) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
            }
            break;
        case 17:
            for (; i + 16 < n; i += 17) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
            }
            break;
        case 18:
            for (; i + 17 < n; i += 18) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
            }
            break;
        case 19:
            for (; i + 18 < n; i += 19) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
            }
            break;
        case 20:
            for (; i + 19 < n; i += 20) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
            }
            break;
        case 21:
            for (; i + 20 < n; i += 21) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
            }
            break;
        case 22:
            for (; i + 21 < n; i += 22) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
            }
            break;
        case 23:
            for (; i + 22 < n; i += 23) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
            }
            break;
        case 24:
            for (; i + 23 < n; i += 24) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
            }
            break;
        case 25:
            for (; i + 24 < n; i += 25) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
            }
            break;
        case 26:
            for (; i + 25 < n; i += 26) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
            }
            break;
        case 27:
            for (; i + 26 < n; i += 27) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
                sum += a[i + 26];
            }
            break;
        case 28:
            for (; i + 27 < n; i += 28) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
                sum += a[i + 26];
                sum += a[i + 27];
            }
            break;
        case 29:
            for (; i + 28 < n; i += 29) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
                sum += a[i + 26];
                sum += a[i + 27];
                sum += a[i + 28];
            }
            break;
        case 30:
            for (; i + 29 < n; i += 30) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
                sum += a[i + 26];
                sum += a[i + 27];
                sum += a[i + 28];
                sum += a[i + 29];
            }
            break;
        case 31:
            for (; i + 30 < n; i += 31) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
                sum += a[i + 26];
                sum += a[i + 27];
                sum += a[i + 28];
                sum += a[i + 29];
                sum += a[i + 30];
            }
            break;
        case 32:
            for (; i + 31 < n; i += 32) {
                sum += a[i];
                sum += a[i + 1];
                sum += a[i + 2];
                sum += a[i + 3];
                sum += a[i + 4];
                sum += a[i + 5];
                sum += a[i + 6];
                sum += a[i + 7];
                sum += a[i + 8];
                sum += a[i + 9];
                sum += a[i + 10];
                sum += a[i + 11];
                sum += a[i + 12];
                sum += a[i + 13];
                sum += a[i + 14];
                sum += a[i + 15];
                sum += a[i + 16];
                sum += a[i + 17];
                sum += a[i + 18];
                sum += a[i + 19];
                sum += a[i + 20];
                sum += a[i + 21];
                sum += a[i + 22];
                sum += a[i + 23];
                sum += a[i + 24];
                sum += a[i + 25];
                sum += a[i + 26];
                sum += a[i + 27];
                sum += a[i + 28];
                sum += a[i + 29];
                sum += a[i + 30];
                sum += a[i + 31];
            }
            break;
        default:
            for (; i < n; ++i) sum += a[i];
            return sum;
    }
    for (; i < n; ++i) sum += a[i];
    return sum;
}

int main(int argc, char **argv) {
    int u = 4;
    size_t n = N_DEFAULT;
    if (argc > 1) u = atoi(argv[1]);
    if (argc > 2) n = (size_t)atoll(argv[2]);
    if (n == 0) return 1;
    value_t *a = (value_t *)malloc(n * sizeof(value_t));
    if (!a) return 1;
    for (size_t i = 0; i < n; ++i) a[i] = (value_t)1;
    clock_t start = clock();
    acc_t sum = sum_unroll(a, n, u);
    clock_t end = clock();
    double ms = (double)(end - start) * 1000.0 / (double)CLOCKS_PER_SEC;
    printf("U=%d Sum=" PRINT_FMT " Time=%f ms
", u, sum, ms);
    free(a);
    return 0;
}
