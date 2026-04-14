*This project has been created as part of the 42 curriculum by **tolrafan** and **fratiand**.*

# Push_swap

## Description

Push_swap is a sorting algorithm project that challenges us to sort data on a stack using a limited set of operations, with the goal of achieving the smallest possible number of moves. The project implements four distinct sorting strategies with different time complexities, measured in terms of Push_swap operations generated.

### The Rules
- Two stacks named **a** and **b** are available
- Stack **a** initially contains random integers (no duplicates)
- Stack **b** starts empty
- Goal: Sort numbers in ascending order in stack **a**
- Available operations: sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr

### Key Features
- **Four sorting strategies** with different complexity classes
- **Adaptive algorithm** that selects strategy based on disorder measurement
- **Benchmark mode** (`--bench`) displaying detailed metrics
- **Strategy selection** via command-line flags
- Robust error handling

## Instructions

### Compilation
```bash
make        # Compile the program
make clean  # Remove object files
make fclean # Remove object files and executable
make re     # Recompile everything
```

### Usage

```bash
# Basic usage (adaptive strategy by default)
./push_swap 4 67 3 87 23

# Force a specific strategy
./push_swap --simple 5 4 3 2 1
./push_swap --medium 5 4 3 2 1
./push_swap --complex 5 4 3 2 1
./push_swap --adaptive 5 4 3 2 1

# Benchmark mode (metrics on stderr, operations on stdout)
./push_swap --bench 4 67 3 87 23
```

### Performance Targets
| Size | Minimum | Good | Excellent |
|------|---------|------|-----------|
| 100  | < 2000  | < 1500 | < 700 |
| 500  | < 12000 | < 8000 | < 5500 |

## Algorithms Implemented

### 1. Simple Algorithm - O(n²)
**Implemented by: tolrafan**

Based on an adaptation of selection sort:
- Find the minimum element in stack **a**
- Bring it to the top using rotations
- Push it to stack **b**
- Repeat until all elements are in **b**
- Push everything back to **a**

**Complexity justification**: For each of n elements, we perform O(n) operations to find and bring the minimum to the top, resulting in O(n²) total operations.

### 2. Medium Algorithm - O(n√n)
**Implemented by: fratiand**

Uses chunk-based sorting:
- Calculate √n chunks
- Divide the value range into √n intervals
- Push elements to **b** chunk by chunk
- Optimize element selection using rotations
- Reinsert from **b** to **a** in sorted order

**Complexity justification**: Processing √n chunks, each requiring O(n) operations, yields O(n√n) complexity.

### 3. Complex Algorithm - O(n log n)
**Implemented by: fratiand**

Radix sort adaptation:
- Sort numbers bit by bit (LSD radix sort)
- For each bit position, push numbers with 0 to **b**, keep those with 1 in **a**
- Push all back to **a**
- Repeat for all bits up to the maximum value's most significant bit

**Complexity justification**: With k bits (log₂(max)), we perform O(n) operations per bit, resulting in O(n log n) complexity.

### 4. Adaptive Algorithm - Learner's Design
**Implemented by: fratiand**

This strategy dynamically selects the appropriate algorithm based on the measured disorder:

```c
disorder = compute_disorder(stack_a);
if (disorder < 0.2)
    use_simple_algorithm();      // O(n²)
else if (disorder < 0.5)
    use_medium_algorithm();      // O(n√n)
else
    use_complex_algorithm();     // O(n log n)
```

**Threshold justification**:
- **< 0.2 (Low disorder)**: The array is almost sorted. Simple algorithms like insertion sort adaptation perform very well (close to O(n)) while having low overhead.
- **0.2 - 0.5 (Medium disorder)**: The array is partially sorted. Chunk-based methods provide a good balance between performance and complexity.
- **≥ 0.5 (High disorder)**: The array is completely random. We need the full power of O(n log n) algorithms.

**Why these thresholds?** Based on extensive testing with various input sizes (100-500 numbers), these thresholds provide the best trade-off between algorithm overhead and sorting efficiency.

### Disorder Calculation
Following the subject's specification:

```
function compute_disorder(stack a):
    mistakes = 0
    total_pairs = 0
    for i from 0 to size(a)-1:
        for j from i+1 to size(a)-1:
            total_pairs += 1
            if a[i] > a[j]:
                mistakes += 1
    return mistakes / total_pairs
```

## Project Structure

```
push_swap/
├── includes/
│   └── push_swap.h          # Common header file
├── libft                    # Custom C library with utility functions (ft_putstr_fd, ft_putnbr_fd, etc.)
├── srcs/         
│   ├── algorithms/           # Sorting strategies
│   │   ├── adaptive          # Adaptive strategy: selects algorithm based on disorder measurement
│   │   ├── complex           # Complex algorithm: Radix sort implementation (O(n log n))
│   │   ├── medium            # Medium algorithm: Chunk-based sorting (O(n√n))
│   │   └── simple            # Simple algorithm: Selection sort adaptation (O(n²))
│   ├── operations/           # Basic stack operations
│   ├── parsing/              # Input parsing and error handling
│   ├── utils/                # Stack utilities and benchmark
│   ├── ft_select_strategy.c  # Strategy selector based on command-line flags (--simple, --medium, etc.)
│   └── main.c                # Program entry point
├── Makefile                  # Build system with rules: all, clean, fclean, re
└── README.md                 # Project documentation (this file)
```

## Resources

### Documentation & Tutorials
- [Push_swap Tutorial by 42](https://github.com/42School/projects)
- [Understanding Radix Sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Stack Data Structure](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- [Complexity Classes](https://en.wikipedia.org/wiki/Time_complexity)

### Articles
- "Sorting Algorithms Visualized" - Better understanding of operation sequences
- "Optimizing Push_Swap: From O(n²) to O(n log n)" - Community insights
- "The Mathematics of Sorting Networks" - For advanced optimization

### AI Usage Disclosure
We used AI assistance (Claude by Anthropic) for the following tasks:
1. **Project Structure Design**: AI helped design the initial file structure and function prototypes
2. **README.md Template**: AI provided the initial template structure
3. **Makefile Creation**: AI assisted in creating a robust Makefile with test rules
4. **Algorithm Documentation**: AI helped articulate complexity justifications and algorithm descriptions
5. **Code Review**: AI reviewed function signatures and header file organization

All core algorithm implementations, logic, and problem-solving were done by us. AI was used as a coding assistant and documentation helper, not as a replacement for understanding.

## Contributors
- **tolrafan** - Error handling, simple algorithm, benchmark integration
- **fratiand** - Medium algorithm, complex algorithm, adaptive strategy, benchmark integration

Both contributors worked together on the project structure, common functions, and final integration.