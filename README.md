# push-swap

> Sort a stack of integers with a limited set of operations, using two stacks.

42 school project (cursus).

## Overview

`push_swap` prints the operations that sort the given numbers. It uses dedicated routines for up to 5 numbers and a radix sort above that.

## Build / Setup

```sh
git clone https://github.com/42-cursus/push-swap.git
cd push-swap
```

The libft commit pinned by the submodule is no longer available in [libft](https://github.com/42-cursus/libft), so clone its current version instead:

```sh
git clone https://github.com/42-cursus/libft.git libft
make
```

`make clean`, `make fclean` and `make re` are also available.

## Usage

```sh
./push_swap 3 1 2
./push_swap "5 2 4 1 3"
```

It prints `Error` on non-integers, duplicates or values outside the `int` range.

`./test_leaks.sh` runs leak and correctness checks; it needs `valgrind` and the `checker_linux` binary from the subject in the repo root.

## Structure

- `main.c` — argument parsing and checks
- `operations.c` — stack operations
- `sort.c` — sorting algorithms
- `stack_utils.c`, `utils.c`, `push_swap.h`

## Team

- croy (maplepy)
- Modzie
