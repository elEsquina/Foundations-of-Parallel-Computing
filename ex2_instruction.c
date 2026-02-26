#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static long num_steps_default = 100000000;

int main(int argc, char **argv) {
    long n = num_steps_default;
    int mode = 0;
    if (argc > 1) mode = atoi(argv[1]);
    if (argc > 2) n = atol(argv[2]);
    double a = 1.1, b = 1.2;
    double x = 0.0, y = 0.0;
    clock_t start, end;
    start = clock();
    if (mode == 0) {
        for (long i = 0; i < n; i++) {
            x = a * b + x;
            y = a * b + y;
        }
    } else {
        double ab = a * b;
        long i = 0;
        for (; i + 3 < n; i += 4) {
            x += ab;
            y += ab;
            x += ab;
            y += ab;
            x += ab;
            y += ab;
            x += ab;
            y += ab;
        }
        for (; i < n; i++) {
            x += ab;
            y += ab;
        }
    }
    end = clock();
    printf("x=%f, y=%f, time=%f s\n", x, y, (double)(end - start) / CLOCKS_PER_SEC);
    return 0;
}
