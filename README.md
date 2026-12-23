# Push Swap

This C program sorts integers using two stacks. It prints the instructions needed to sort the input, one per line. The goal is to keep that sequence short.

## Build and run

This version's Makefile bundles the object files, including the entry point, into `push_swap.a`. On Linux with a C compiler and Make, build the archive and link the executable:

```sh
make
cc push_swap.a -o push_swap
./push_swap 3 2 1
```

## Trace the example

Read the stack from left to right, with the top on the left.

| Instruction | Stack A | Effect |
| --- | --- | --- |
| Input | `3 2 1` | Start with three integers. |
| `sa` | `2 3 1` | Swap the top two. |
| `rra` | `1 2 3` | Move the bottom value to the top. |
