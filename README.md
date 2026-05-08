*This project has been created as part of the 42 curriculum by mgracio-*

## Description

`push_swap` is a sorting algorithm project that consists of sorting a stack of integers using a limited set of operations and an auxiliary stack.

The challenge lies not only in sorting the data, but in doing so with the **minimum number of operations**, making algorithmic efficiency the core objective.

The program receives a list of integers as input, interprets it as a stack, and outputs a sequence of instructions that sorts the stack in ascending order.

## Instructions

### Compilation

```bash
make
```

### Usage

```bash
./push_swap 2 1 3 6 5 8
```

### Example

```bash
ARG="4 67 3 87 23"
./push_swap $ARG
```

### Testing with checker

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker_OS $ARG
```
## Available Operations

* `sa`, `sb`, `ss` — swap top elements
* `pa`, `pb` — push between stacks
* `ra`, `rb`, `rr` — rotate (shift up)
* `rra`, `rrb`, `rrr` — reverse rotate (shift down)

## Algorithm

The sorting strategy depends on the size of the input:

* **Small inputs (≤ 5 numbers)**
  Handled with hardcoded optimal sequences.

* **Larger inputs**
  A variant of **Radix Sort** is used:

  * Numbers are first normalized (indexed)
  * Sorting is performed bit by bit
  * Elements are distributed between stacks `a` and `b` based on bit values

## Error Handling

The program handles:

* Non-integer inputs
* Integer overflow
* Duplicate values

In case of error, it outputs:

```
Error
```

to the standard error.

## Resources

* 42 subject documentation
* Sorting algorithm references
* Radix sort explanations
* Stack data structure documentation

AI was used as a support tool for:

* Understanding algorithm concepts
* Structuring the project
* Debugging and optimization hints
