*This project has been created as part of the 42 curriculum by tojoandr, lanasain.*

---
 
## Description
 
Push_swap is an algorithm project. The goal is to sort a list of integers using a limited set of operations and as few moves as possible.
 
You have two stacks — **a** and **b** — and 11 operations to work with. Stack a starts with a random list of integers. Stack b is empty. The goal is to sort all the integers in stack a in ascending order (smallest at the top) using the fewest operations possible.
 
This project is a concrete way to learn about algorithm complexity. Sorting numbers is easy, but doing it efficiently with only two stacks and a few allowed moves requires choosing the right algorithm depending on the size and disorder of the input.
 
---
 
## Available operations
 
| Operation | Description |
|-----------|-------------|
| `sa` | Swap the first two elements of stack a |
| `sb` | Swap the first two elements of stack b |
| `ss` | `sa` and `sb` at the same time |
| `pa` | Push the top element of b to the top of a |
| `pb` | Push the top element of a to the top of b |
| `ra` | Rotate stack a upward (first element becomes last) |
| `rb` | Rotate stack b upward (first element becomes last) |
| `rr` | `ra` and `rb` at the same time |
| `rra` | Reverse rotate stack a (last element becomes first) |
| `rrb` | Reverse rotate stack b (last element becomes first) |
| `rrr` | `rra` and `rrb` at the same time |
 
---
 
## Instructions
 
### Requirements
 
This project uses **libft** — a personal C library built at 42. It provides basic utility functions (`ft_lstsize`, `ft_lstnew`, `ft_lstadd_back`, etc.) used for parsing and stack management. The `libft/` folder must be present at the root of the project before compiling.
 
### Compilation
 
```bash
git clone git@vogsphere.42antananarivo.mg:vogsphere/intra-uuid-002cf1b1-4eb3-4609-abf4-e0b84f143345-7291887-tojoandr
cd push_swap
make
```
 
### Usage
 
```bash
./push_swap [OPTIONS] <list of integers>
```
 
### Strategy flags
 
| Flag | Algorithm | Complexity |
|------|-----------|------------|
| `--simple` | Min extraction sort | O(n²) |
| `--medium` | Chunk sort | O(n√n) |
| `--complex` | Radix sort | O(n log n) |
| `--adaptive` | Auto-select based on disorder | adaptive |
 
If no flag is given, `--adaptive` is used by default.
 
### Optional flags
 
| Flag | Description |
|------|-------------|
| `--bench` | Show detailed statistics on stderr after sorting |
 
### Usage examples
 
```bash
# Basic sort
./push_swap 5 2 1 4 3
 
# Force a specific strategy
./push_swap --simple 5 2 1 4 3
./push_swap --medium 5 2 1 4 3
./push_swap --complex 5 2 1 4 3
 
# Adaptive (default)
./push_swap --adaptive 5 2 1 4 3
 
# Show benchmark statistics
./push_swap --bench 5 2 1 4 3
 
# Check the result with the checker
./push_swap 5 2 1 4 3 | ./checker_linux 5 2 1 4 3
 
# Test with 100 random numbers
ARG=$(shuf -i 0-999 -n 100 | tr '\n' ' '); ./push_swap $ARG | wc -l
 
# Test with 500 random numbers
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' '); ./push_swap $ARG | wc -l
```
 
### Error handling
 
The program prints `Error` on stderr and exits in the following cases:
- Arguments that are not integers
- Integers outside the range [-2147483648, 2147483647]
- Duplicate values
 
```bash
./push_swap 1 2 abc        # Error
./push_swap 1 2 1          # Error
./push_swap 1 2 9999999999 # Error
```
 
### Cleaning
 
```bash
make clean    # Remove object files
make fclean   # Remove object files and binary
make re       # Recompile from scratch
```
 
---
 
## Algorithms
 
### Disorder metric
 
Before sorting, the program computes a **disorder score** between 0 and 1. This score measures how far the stack is from being sorted.
 
```
disorder = number of inverted pairs / total number of pairs
```
 
- `0.0` means the stack is already sorted
- `1.0` means the stack is in the worst possible order
 
The adaptive algorithm uses this score to pick the best strategy at runtime.
 
### Small sort — optimal sort for small inputs (size <= 5)
 
**Algorithm:** Adapted insertion sort.
 
The minimum element is moved to stack b one by one using the shortest path (`ra` or `rra`). The remaining elements are sorted with `sort_3` (a hardcoded optimal sequence for 3 elements). Then the minimums are pushed back to a with `pa`.
 
- 2 elements: a simple `sa` if needed
- 3 elements: `sort_3` — all permutations handled in at most 2 operations
- 4 elements: push 1 min to b → `sort_3` → `pa`
- 5 elements: push 2 mins to b → `sort_3` → `pa` × 2
 
**Why this choice:** For very small inputs, a hardcoded approach with the minimum number of operations is faster than any general algorithm.
 
### Simple — O(n²) — `--simple`
 
**Algorithm:** Selection sort adapted for two stacks.
 
At each step, the current minimum is found in stack a, moved to the top using `ra` or `rra` (whichever is shorter), then pushed to b. Once all elements are in b, they are pushed back to a in order.
 
**Why this choice:** Easy to understand and implement. Works well for small inputs or nearly sorted stacks (low disorder). It becomes slow for large inputs because of its quadratic number of operations.
 
### Medium — O(n√n) — `--medium`
 
**Algorithm:** Chunk sort.
 
The sorted range is divided into chunks of size √n. Elements are pushed from a to b chunk by chunk, then pulled back from b to a in descending order (largest first) using an optimized max-finding strategy.
 
**Why this choice:** A good balance between simplicity and performance. Dividing into chunks reduces the number of rotations compared to extracting elements one by one. Well suited for medium-sized inputs.
 
### Complex — O(n log n) — `--complex`
 
**Algorithm:** LSD Radix sort adapted for two stacks.
 
Each integer is first replaced by its rank (0 to n-1) so all values are positive. The sort then processes each bit from least significant to most significant. Elements with bit 0 are pushed to b, elements with bit 1 stay in a (rotated). After each pass, all elements are pulled back to a. The number of passes is log₂(n).
 
**Why this choice:** Very good performance on large inputs. The bit-by-bit approach works naturally with two stacks and avoids complex comparisons.
 
### Adaptive — `--adaptive` (default)
 
The adaptive strategy picks an algorithm at runtime based on the disorder score and the input size.
 
| Condition | Strategy | Complexity |
|-----------|----------|------------|
| `size <= 5` | Small sort (hardcoded optimal) | O(1) |
| `disorder < 0.2` | Simple (min extraction) | O(n²) |
| `0.2 <= disorder < 0.5` | Medium (chunk sort) | O(n√n) |
| `disorder >= 0.5` | Complex (radix sort) | O(n log n) |
 
**Why this choice:** A nearly sorted stack does not need an O(n log n) algorithm. On the other hand, a completely random stack benefits from the efficiency of radix sort. The thresholds were chosen by testing different values and measuring the average operation count on random inputs.
 
---
 
## Performance targets
 
| Input size | Minimum | Good | Excellent |
|------------|---------|------|-----------|
| 100 numbers | < 2000 ops | < 1500 ops | < 700 ops |
| 500 numbers | < 12000 ops | < 8000 ops | < 5500 ops |
 
---
 
## Contributions
 
| File(s) | Author |
|---------|--------|
| `swap.c`, `push.c`, `rotate.c`, `reverse_rotate.c` | lanasain |
| `chunk_sort.c`, `chunk_utils.c` | lanasain |
| `small_sort.c` | lanasain |
| `radix_sort.c`, `array_utils.c` | tojoandr |
| `simpleMinMax.c` | tojoandr |
| `bench.c`, `stats.c` | tojoandr |
| `parsing.c`, `flag.c` | lanasain, tojoandr |
| `push_swap.c`, `adaptive.c`, `push_swap.h` | lanasain, tojoandr |
 
---
 
## Resources
 
### References by algorithm
 
**General — algorithm complexity**
- [Visualgo — Sorting algorithms](https://visualgo.net/en/sorting) — visual explanation of sorting algorithms
 
**Small sort — adapted insertion sort**
- [Programiz — Insertion sort](https://www.programiz.com/dsa/insertion-sort) — how insertion sort works with code examples
- [GeeksforGeeks — Insertion sort](https://www.geeksforgeeks.org/dsa/insertion-sort-algorithm/) — analysis and use cases
 
**Simple — selection sort**
- [Programiz — Selection sort](https://www.programiz.com/dsa/selection-sort) — how selection sort works with code examples
 
**Medium — chunk sort**
- [Chunked merge sort approach](https://satyadeepmaheshwari.medium.com/sorting-large-datasets-with-limited-memory-the-chunked-merge-sort-approach-318275275c81) — sorting large datasets with limited memory using chunks
 
**Complex — radix sort**
- [GeeksforGeeks — Radix sort](https://www.geeksforgeeks.org/radix-sort/) — how LSD radix sort works with code examples
 
### Use of AI
 
AI (Claude by Anthropic) was used during this project for the following tasks:
 
- **Debugging:** finding logical errors in `small_sort.c` (segfault on 4-element input) and understanding the root cause
- **Code review:** checking the structure of `push_swap.h` and the order of type definitions
- **Explanations:** understanding Big-O complexity, the disorder metric formula, and how stack operations work (`pa`, `pb`, `ra`, etc.)
- **Architecture advice:** deciding how to pass `t_config` through all operation functions for the benchmark feature
- **README writing:** this file was written with the help of AI
 
All AI-generated code was reviewed, understood, and validated by both team members before being added to the project. No code was copied without full understanding.
 
---
 
## Authors
 
- **lanasain** — lanasain@student.42antananarivo.mg
- **tojoandr** — tojoandr@student.42antananarivo.mg