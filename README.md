# Push_swap

*This project has been created as part of the 42 curriculum by ddergham, rnouredd.*

## Description

Push_swap is an algorithm project that sorts data on a stack with a limited set of instructions, using the lowest possible number of actions.

The goal is to sort a stack of integers (stack A) in ascending order using only two stacks (A and B) and a specific set of operations. The challenge is to minimize the number of operations required while maintaining correctness.

**Key Objectives:**
- Implement efficient sorting algorithms for different input sizes
- Optimize operation count for small (3-5), medium (50-100), and large (100-500+) datasets
- Handle edge cases and error management
- Understand algorithm complexity and performance trade-offs

### Available Operations

- **sa/sb/ss** - swap first 2 elements of stack a / stack b / both stacks
- **pa/pb** - push top element from b to a / from a to b
- **ra/rb/rr** - rotate stack up (first element becomes last)
- **rra/rrb/rrr** - reverse rotate stack down (last element becomes first)

## Instructions

### Compilation

Clone the repository and compile the project:

```bash
git clone <repository_url>
cd push_swap
make
```

This will create the `push_swap` executable.

**Other Make Commands:**
```bash
make clean    # Remove object files
make fclean   # Remove all compiled files
make re       # Recompile the entire project
```

### Usage

Run the program with a list of integers as arguments:

```bash
./push_swap [numbers]
```

**Examples:**
```bash
# Multiple arguments
./push_swap 2 1 3 6 5 8

# Single argument with quoted numbers
./push_swap "2 1 3 6 5 8"

# Negative numbers
./push_swap -1 -2 0 1 2

# Large sets (random 500 numbers)
./push_swap $(seq 1 500 | shuf)
```

### Testing with Checker

Verify the correctness of the sorting:
```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

### Error Handling

The program handles various error cases and outputs "Error\n" to stderr for:
- Non-numeric arguments
- Integer overflow (numbers outside INT_MIN and INT_MAX)
- Duplicate numbers
- Empty or invalid input

## Algorithms & Technical Choices

The implementation uses different sorting strategies optimized for various input sizes:

### 1. Sort Three (3 elements)
A simple comparison-based approach that handles all 6 possible permutations with a maximum of 2 operations.

### 2. Sort Small (4-5 elements)
An optimized algorithm for small stacks:
- Strategically moves elements to stack B
- Sorts remaining elements in stack A (using sort_three if applicable)
- Pushes back elements from stack B in correct positions
- Average: 7-12 operations for 5 elements

### 3. Sort Medium (50-100 elements)
**Chunk-based algorithm** - divides numbers into chunks for efficient sorting:
- Normalizes values by assigning index positions
- Pushes numbers to stack B in chunks (reduces random rotations)
- Retrieves from B to A in descending order (max element first)
- Chunk size optimized dynamically based on stack size
- Average: 550-700 operations for 100 elements

### 4. Sort Complex (100-500+ elements)
**Radix Sort** - most efficient for large datasets:
- Uses binary representation of normalized index values
- Sorts by processing each bit position (LSB to MSB)
- Distributes elements between stacks based on bit value
- Time complexity: O(n*k) where k is number of bits
- Average: 4500-5500 operations for 500 elements

**Why these choices?**
- Small sizes benefit from direct comparison and minimal moves
- Medium sizes need balance between simplicity and efficiency (chunks reduce costly rotations)
- Large sizes require scalable algorithms (radix sort has predictable performance)

## Performance Benchmarks

Project requirements and achieved results:

| Size | Max Operations (Grade) | Average Result |
|------|----------------------|----------------|
| 3 numbers | ≤ 3 | 2-3 |
| 5 numbers | ≤ 12 | 7-12 |
| 100 numbers | ≤ 700 (5pts) / ≤ 900 (4pts) | 550-700 |
| 500 numbers | ≤ 5500 (5pts) / ≤ 7000 (4pts) | 4500-5500 |

## Features

- ✅ Multiple sorting algorithms with automatic selection based on input size
- ✅ Robust error handling and input validation
- ✅ Support for negative numbers and large datasets
- ✅ Memory leak-free implementation
- ✅ Norm-compliant code (42 coding standards)
- ✅ Benchmarking mode for performance analysis
- ✅ Operation tracking and counting

## Project Structure

```
.
├── Push_swap.h              # Main header file
├── main.c                   # Entry point and program flow
├── Makefile                 # Compilation rules
├── bench.c/bench.h          # Benchmarking utilities
├── parse_helpers.c          # Argument parsing helpers
├── Libft/                   # Custom C library (ft_printf, string functions, etc.)
├── src/
│   ├── parsing.c           # Main parsing logic
│   ├── parsing_utils.c     # Parsing utilities
│   └── stack.c             # Stack initialization & management
├── operations/
│   ├── push.c              # Push operations (pa, pb)
│   ├── swap.c              # Swap operations (sa, sb, ss)
│   ├── rotate.c            # Rotate operations (ra, rb, rr)
│   ├── reverse.c           # Reverse rotate (rra, rrb, rrr)
│   └── utils.c             # Operation utilities
└── sorting/
    ├── sort_small.c        # 3-5 elements sorting
    ├── simple.c            # Simple sort algorithm
    ├── complex.c           # Radix sort for large sets
    ├── sort_utils.c        # Sorting helper functions
    ├── norm.c              # Normalization functions
    └── medium/
        ├── chunk_sort.c    # Chunk-based sorting
        ├── chunk_utils.c   # Chunk utilities
        └── index.c         # Indexing functions
```

## Testing Examples

```bash
# Test with 3 numbers
./push_swap 2 1 0

# Test with 5 numbers
./push_swap 5 4 3 2 1

# Test with 100 random numbers
ARG=$(seq 1 100 | shuf); ./push_swap $ARG | wc -l

# Test with 500 random numbers
ARG=$(seq 1 500 | shuf); ./push_swap $ARG | wc -l

# Verify correctness with checker
ARG="3 2 1 5 4"; ./push_swap $ARG | ./checker_linux $ARG

# Benchmark with 500 numbers
shuf -i 0-9999 -n 500 > args.txt ; ./push_swap --bench $(cat args.txt) 2> bench.txt | ./checker_linux $(cat args.txt)
cat bench.txt
```

## Resources

### Classic References

**Algorithm Documentation & Theory:**
- [Big-O Notation and Algorithm Complexity](https://www.bigocheatsheet.com/) - Reference for understanding time and space complexity
- [Sorting Algorithms Visualized](https://www.toptal.com/developers/sorting-algorithms) - Visual comparison of different sorting algorithms
- [Radix Sort Explained](https://en.wikipedia.org/wiki/Radix_sort) - Comprehensive overview of radix sort algorithm
- [Stack Data Structure](https://www.geeksforgeeks.org/stack-data-structure/) - Fundamentals of stack operations and implementation


### AI Usage

**AI Tools Used:** GitHub Copilot, ChatGPT

**Tasks Where AI Was Utilized:**

1. **Code Documentation & Comments** (Minor assistance)
   - Generated initial header comments following 42 Norm format
   - Assisted with function documentation and inline comments
   - Helped ensure consistent commenting style across files

2. **Debugging & Error Identification** (Moderate assistance)
   - Used to identify edge cases in parsing logic (e.g., INT_MAX/INT_MIN overflow)
   - Helped diagnose segmentation faults related to null pointer checks
   - Assisted in finding memory leaks during testing phase

3. **Algorithm Research & Understanding** (Significant assistance)
   - Explained radix sort concept and binary bit manipulation approach
   - Provided examples of chunk-based sorting strategies
   - Helped understand optimal chunk size calculations for medium-sized inputs

4. **Makefile & Build System** (Minor assistance)
   - Suggested proper compilation flags and directory structure
   - Helped with dependencies and proper linking of libft



---


