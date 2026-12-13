# Pushy

A 42 sorting exercise in C. It reads integers, sorts them using two stacks, and prints the stack operations needed to order the input.

## Build and run

This version's Makefile bundles the object files, including the entry point, into `push_swap.a`. On Linux with a C compiler and Make, build the archive and link the executable:

```sh
make
cc push_swap.a -o push_swap
./push_swap 3 2 1
```

For a version that builds the executable directly with Make, see [Push Swap](https://github.com/el-ouajid/push-swap).
