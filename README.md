*This project has been created as part of the 42 curriculum by hbouchen.*

# push_swap

## Description

**push_swap** is an algorithmic project whose goal is to sort a stack of integers using a
restricted set of operations and the smallest possible number of moves.

The program receives a list of integers as arguments, stores them in a stack (`A`), and
sorts them in ascending order using a second stack (`B`). Only specific stack operations
are allowed, such as swaps, rotations, and pushes between stacks.

This project focuses on:
- Algorithmic thinking
- Optimization under constraints
- Data structures (linked lists / stacks)
- Memory management in C

---

## Instructions

### Compilation

To compile the project, run:

```bash
make
```

Additional Makefile rules are available:

```bash
make clean     # Removes object files
make fclean    # Removes object files and the executable
make re        # Recompiles the project from scratch
```

### Execution

```bash
./push_swap 3 2 1
```

The program outputs the sequence of operations needed to sort the numbers.

```bash
sa
rra
```

If the input is invalid (duplicates, non-numeric values, overflow, empty string), the program outputs:

```
Error 
```

---

## Resources

### References

- 42 push_swap subject

- Stack-based sorting algorithms

- Chunk sorting strategy

- GNU C Library documentation

- Linux manual pages (man malloc, man free, man valgrind)

### AI Usage

AI tools were used as a learning and assistance resource during this project:

- To clarify algorithmic concepts (chunk strategy, optimizations)

- To explain C language behavior and memory management

- To help understand edge cases

---
## Algorithm

This implementation uses a chunk-based sorting algorithm:

- Values are normalized using indexing.
- Stack A is divided into chunks.
- Elements are pushed from stack A to stack B chunk by chunk.
- Stack B is partially ordered to minimize operations.
- Elements are pushed back to stack A in sorted order.

Optimizations include:
- Rotating stacks in the shortest direction
- Using chunk ranges to limit unnecessary rotations
- Organizing stack B to reduce reinsertion cost

---

## Performance

The algorithm is optimized to reduce the total number of operations while respecting
the constraints of the project.

The solution is based on a chunk-based strategy, which provides good average-case
performance for medium and large input sizes.

### Average Results

On random input sequences, the program typically produces:

- **Up to 100 numbers**: fewer than **700 operations**
- **Up to 500 numbers**: fewer than **5500 operations**

These results meet the performance expectations defined in the project subject.

---

## Memory Management 

- All allocated memory is properly freed
- No memory leaks (verified with valgrind)
- Error handling paths free allocated resources correctly


