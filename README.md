# HPC Matrix Multiplication Optimization Project

## Project Overview

This project implements sequential matrix multiplication algorithms in C, designed as a foundation for High Performance Computing (HPC) optimization studies. The project focuses on matrix operations without standard input/output operations, making it suitable for performance benchmarking and parallelization experiments.

## Project Structure

```
HpcOptimizacion/
├── README.md
├── multiplicacion_matrices.c
└── matrices_aleatorias.c
```

## Core Components

### 1. Matrix Multiplication Implementation (`multiplicacion_matrices.c`)

A sequential implementation of matrix multiplication for square matrices with the following characteristics:

- **Algorithm**: Standard matrix multiplication algorithm (O(n³) complexity)
- **Input**: Matrix size as command line parameter
- **Output**: Three text files containing the matrices
- **Memory Management**: Dynamic memory allocation with proper cleanup
- **Data Type**: Integer matrices (no floating-point operations)

#### Key Features

- Generates random matrices A and B with values 0-99
- Performs matrix multiplication: C = A × B
- Saves results to three separate text files:
  - `a.txt` - Matrix A (input)
  - `b.txt` - Matrix B (input)  
  - `c.txt` - Matrix C (result)
- No standard input/output operations
- Clean memory management with proper deallocation

#### Usage

```bash
# Compile the program
gcc -o multiplicacion_matrices multiplicacion_matrices.c

# Run with matrix size parameter
./multiplicacion_matrices <matrix_size>

# Examples
./multiplicacion_matrices 100    # 100x100 matrices
./multiplicacion_matrices 500    # 500x500 matrices
./multiplicacion_matrices 1000   # 1000x1000 matrices
```

#### Output Format

Each matrix is saved in a text file with the following format:
- One row per line
- Numbers separated by spaces
- No trailing spaces or extra formatting

Example for 3x3 matrix:
```
52 48 58
79 74 5
80 53 10
```

### 2. Matrix Generation Utility (`matrices_aleatorias.c`)

A utility program for generating and displaying random matrices:

- **Purpose**: Matrix generation and visualization
- **Input**: Rows and columns as command line parameters
- **Output**: Console display of generated matrices
- **Use Case**: Testing and verification of matrix operations

#### Usage

```bash
# Compile the program
gcc -o matrices_aleatorias matrices_aleatorias.c

# Run with dimensions
./matrices_aleatorias <rows> <columns>

# Examples
./matrices_aleatorias 3 4      # 3x4 matrix
./matrices_aleatorias 5 5      # 5x5 matrix
./matrices_aleatorias 10 8     # 10x8 matrix
```

## Technical Specifications

### Memory Management

- **Allocation**: Dynamic memory allocation using `malloc()`
- **Deallocation**: Proper cleanup using `free()` for each row and matrix pointer
- **Error Handling**: Exit on memory allocation failure
- **Memory Layout**: Row-major order for efficient cache access

### Algorithm Complexity

- **Time Complexity**: O(n³) for n×n matrices
- **Space Complexity**: O(n²) for storing three matrices
- **Cache Performance**: Optimized for row-major access patterns

### Random Number Generation

- **Seed**: Uses current time as random seed (`srand(time(NULL))`)
- **Range**: Values from 0 to 99 inclusive
- **Distribution**: Uniform distribution using `rand() % 100`

## Performance Considerations

### Sequential Implementation

The current implementation is purely sequential, making it suitable for:
- Baseline performance measurements
- Comparison with parallel implementations
- Understanding algorithmic complexity
- Educational purposes

### Optimization Opportunities

Future parallelization can target:
- **Loop-level parallelism**: Parallelize the three nested loops
- **Block-based algorithms**: Divide matrices into blocks for cache optimization
- **SIMD instructions**: Vectorize operations using CPU vector instructions
- **OpenMP**: Add OpenMP directives for shared-memory parallelism
- **MPI**: Distribute computation across multiple nodes

## Compilation and Execution

### Prerequisites

- GCC compiler (or compatible C compiler)
- Standard C libraries (stdio.h, stdlib.h, time.h)
- Unix-like environment (Linux, macOS, WSL)

### Compilation Commands

```bash
# Basic compilation
gcc -o multiplicacion_matrices multiplicacion_matrices.c

# With optimization flags
gcc -O2 -o multiplicacion_matrices multiplicacion_matrices.c

# With debugging information
gcc -g -o multiplicacion_matrices multiplicacion_matrices.c

# With specific architecture optimization
gcc -march=native -O3 -o multiplicacion_matrices multiplicacion_matrices.c
```

### Execution Examples

```bash
# Small matrices for testing
./multiplicacion_matrices 10

# Medium matrices for performance testing
./multiplicacion_matrices 500

# Large matrices for stress testing
./multiplicacion_matrices 2000
```

## File Output Details

### Matrix Storage Format

All matrices are stored in plain text format:
- **Encoding**: ASCII text
- **Separator**: Single space between numbers
- **Line ending**: Unix-style line endings (LF)
- **No headers**: Pure numerical data only

### File Naming Convention

- `a.txt` - First input matrix (Matrix A)
- `b.txt` - Second input matrix (Matrix B)
- `c.txt` - Result matrix (Matrix C = A × B)

### File Size Estimation

For an n×n matrix:
- **Approximate size**: n² × (average digits + 1) bytes
- **Example**: 1000×1000 matrix ≈ 4-8 KB per file
- **Memory usage**: 3 × n² × sizeof(int) bytes during execution

## Error Handling

### Input Validation

- **Parameter count**: Must provide exactly one parameter (matrix size)
- **Size validation**: Matrix size must be positive integer
- **Memory allocation**: Program exits on allocation failure

### Exit Codes

- **0**: Successful execution
- **1**: Invalid parameters or memory allocation failure

## Future Development

### Planned Features

1. **Parallel Implementations**
   - OpenMP version for shared-memory systems
   - MPI version for distributed-memory clusters
   - CUDA version for GPU acceleration

2. **Performance Analysis**
   - Execution time measurement
   - Memory usage profiling
   - Cache performance analysis

3. **Algorithm Improvements**
   - Strassen's algorithm implementation
   - Block matrix multiplication
   - Cache-aware algorithms

### Extension Points

- **Input/Output**: File-based matrix loading/saving
- **Matrix Types**: Support for different data types (float, double)
- **Benchmarking**: Automated performance testing suite
- **Visualization**: Matrix result visualization tools

## Contributing

This project serves as a foundation for HPC studies. Contributions are welcome in the form of:
- Parallel implementations
- Performance optimizations
- Algorithm improvements
- Documentation enhancements

## License

This project is provided for educational and research purposes. Use and modification are permitted for academic and research activities.

## Contact

For questions or contributions related to this HPC optimization project, please refer to the project documentation or contact the development team.
