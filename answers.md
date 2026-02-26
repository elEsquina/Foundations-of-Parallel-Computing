**TP2 Answers**

**Exercise 1**
The unrolled implementations are in `TP2/ex1_unroll.c`. Compile with `-DTYPE_FLOAT`, `-DTYPE_INT`, or `-DTYPE_SHORT` to switch types. The theoretical lower bound from memory bandwidth is:
Tmin = N * sizeof(type) / BW
Manual unrolling reduces loop overhead and can improve ILP until the kernel is bandwidth-limited. With `-O2`, compilers typically unroll and schedule aggressively, so manual unrolling usually helps less than at `-O0`.

**Exercise 2**
With `-O2`, the compiler performs common subexpression elimination (computes `a*b` once), instruction scheduling, and loop optimizations such as unrolling and reduced branch overhead. A manual optimized version precomputes `a*b`, unrolls the loop, and keeps two independent update streams. That version (compiled at `-O0`) should approach the optimized `-O2` performance.

**Exercise 3**
Sequential part: `add_noise` because each element depends on the previous. Parallelizable parts: `init_b`, `compute_addition`, `reduction` (with reduction). All are O(N), so total time is O(N).
Using the sample Callgrind output in the statement, sequential fraction fs ≈ 0.2769.
Amdahl speedup S(p) = 1 / (fs + (1 - fs)/p):
1. p=1  S=1.0000
2. p=2  S=1.5663
3. p=4  S=2.1850
4. p=8  S=2.7227
5. p=16 S=3.1047
6. p=32 S=3.3389
7. p=64 S=3.4698
The theoretical maximum speedup is 1/fs ≈ 3.610.
Speedup saturates because the sequential fraction becomes the limiting bottleneck as p grows.

**Exercise 4**
For N in {5e6, 1e7, 1e8}, the method is identical: measure fs with Callgrind and plot Amdahl curves. Since all stages are O(N), fs is expected to remain roughly stable as N grows, with small variations due to cache and overhead.

**Exercise 5**
Gustafson speedup Sg(p) = p - fs * (p - 1). With fs ≈ 0.2769:
1. p=1  S=1.0000
2. p=2  S=1.7231
3. p=4  S=3.1693
4. p=8  S=6.0617
5. p=16 S=11.8465
6. p=32 S=23.4161
7. p=64 S=46.5553
Amdahl predicts saturation; Gustafson predicts near-linear scaling when problem size grows with p.

**Exercise 4 (Matrix Multiplication)**
Sequential part: `generate_noise` (O(N)). Parallelizable part: `matmul` (O(N^3)). As N grows, fs decreases rapidly, so strong and weak scaling should be much better than in Exercise 3.
