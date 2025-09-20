# MINI SIMD

A simple demonstration project that compares the performance difference between SIMD-optimized and unoptimized serial implementations of vector addition in C++.

## What It Does

This project shows the speed difference between:

- **Serial Implementation**: Unoptimized loop-based vector addition (compiled with `-O0`)
- **SIMD-Optimized Implementation**: Same code but compiled with `-O3` to enable automatic vectorization

The program measures execution time for both approaches and shows the speedup achieved through compiler optimizations that enable SIMD (Single Instruction, Multiple Data) instructions.

## How to Run

### Using Make (Recommended)

```bash
# Build and run
make run

# Just build
make

# Clean build files
make clean

# Show help
make help
```

### Manual Compilation

```bash
# Compile with different optimization levels
g++ -std=c++11 -march=native -O3 -c main.cpp -o main.o

g++ -std=c++11 -march=native -O0 -c serial_add.cpp -o serial_add.o

g++ -std=c++11 -march=native -O3 -c vector_add.cpp -o vector_add.o

g++ -std=c++11 -march=native -o mini-simd main.o serial_add.o vector_add.o

# Run
./mini-simd
```

## Expected Output

```
Serial add (loop) execution time: 1.31354 ms
Vectorized (O3) execution time: 0.033041 ms
Speedup: 39.7549x
```

The speedup will vary depending on your CPU's SIMD capabilities.

## How It Works

Both implementations use identical C++ code with a simple loop:

```cpp
for(int i = 0; i < a.size(); i++) {
    c[i] = a[i] + b[i];
}
```

The difference is in compilation:

- **Serial version**: Compiled with `-O0` (no optimization)
- **Vectorized version**: Compiled with `-O3` (maximum optimization)

The compiler automatically vectorizes the optimized version, generating SIMD instructions that process multiple elements simultaneously.

## Customization

To test with different array sizes, edit the `SIZE` constant in `main.cpp`:

```cpp
const int SIZE = 1000;  // Change this value
```

## Requirements

- GCC 4.9+ or Clang 3.4+ with C++11 support
- x86-64 processor (SIMD support varies by CPU generation)
