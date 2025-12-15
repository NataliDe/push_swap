*This project has been created as part of the 42 curriculum by ndemkiv.*

# push_swap

## Description

The **push_swap** project is an algorithmic challenge where the goal is to sort a stack
of integers using a limited set of operations and the smallest possible number of moves.

The program receives a list of unique integers as arguments and outputs a sequence of
instructions that will sort them in ascending order.
Only two stacks are allowed (`a` and `b`), and all operations must follow the rules defined
by the project subject.

This project focuses on:
- algorithmic thinking
- time and space complexity
- data structures (stacks and linked lists)
- optimization under constraints

## Instructions

### Compilation

Compile the project using the provided Makefile:

```bash
make
```

Compile the bonus checker:

```bash
make bonus
```

### Execution

Run the program with a list of integers:

```bash
./push_swap 3 2 1 0
```

The program outputs a list of instructions to standard output.

### Check (Benchmark) 
Example:

```bash
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap $ARG | wc -l
./push_swap $ARG | ./checker $ARG
```

```bash
ARG=$(shuf -i 0-99999 -n 500 | tr '\n' ' ')
./push_swap $ARG | wc -l
./push_swap $ARG | ./checker $ARG
```
### print_stack
```bash
ARG="4 67 3 10 11 87 23"
echo $ARG | tr ' ' '\n' | sort -n
```

### Checker (bonus)

The bonus program `checker` executes instructions received from standard input and checks
whether the stack is correctly sorted.

Example:

```bash
./push_swap 3 2 1 0 | ./checker 3 2 1 0
```

Manual input:

```bash
./checker 3 2 1 0
rra
pb
sa
rra
pa
```

Finish input with **Ctrl+D**.

### Cleaning

```bash
make clean
make fclean
make re
```

## Algorithm Overview (Chunk-based)

For large inputs, the project uses a **chunk-based sorting algorithm**.

1. Each number is assigned an index based on its position in the sorted order.
2. Indices are divided into chunks (ranges).
3. Elements are pushed from stack `a` to stack `b` chunk by chunk.
4. Elements are pushed back from `b` to `a` starting from the maximum index.

This approach significantly reduces the number of operations for large datasets and
passes the required benchmarks for 100 and 500 elements.

## Resources

- 42 Intranet – push_swap subject
- https://en.wikipedia.org/wiki/Sorting_algorithm
- https://en.wikipedia.org/wiki/Stack_(abstract_data_type)
- https://en.wikipedia.org/wiki/Linked_list

## AI Usage

AI tools were used to:
- clarify the project subject and constraints
- help debug parsing and checker behavior
- explain and review the chunk-based algorithm

All AI-generated suggestions were reviewed, understood, and adapted before use.
