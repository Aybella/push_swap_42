*This project has been created as part of the 42 curriculum by aybella and kabdelqa.*

## Description

`push_swap` sorts a list of integers using two stacks (`a` and `b`) and 11 allowed operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), using as few operations as possible.

It supports four strategy flags (`--simple`, `--medium`, `--complex`, `--adaptive`) and a benchmark mode (`--bench`).

## Instructions

### Compilation

```bash
make         # Build push_swap
make clean   # Remove object files
make fclean  # Remove object files and binaries
make re      # Rebuild everything
```

### Execution

```bash
# Default (adaptive) mode
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"

# Choose a strategy
./push_swap --complex 5 2 3 1 4

# Show benchmark information (written to stderr)
./push_swap --bench 4 67 3 87 23
```

Invalid input (non-digits, duplicates, values outside the `int` range or invalid flags) prints `Error` to `stderr` and exits with status `1`.

## Algorithms and Justification

Both stacks are **doubly linked lists** (`t_node`). Each node has a rank index from `0` to `n - 1`. `push` and `swap` run in `O(1)` time; `rotate` and `reverse rotate` run in `O(n)` time because they walk to the last node. Complexity classes below count the number of push_swap operations generated.

### Simple: O(n²) (`--simple`)

The smallest element is brought to the top by the shortest path (`ra` or `rra`) and pushed to `b`. When three elements remain, they are sorted directly, then everything is pushed back to `a`. It is easy to verify and works well on small stacks.

### Medium: O(n√n) (`--medium`)

*To be completed by kabdelqa: chunk-based partitioning into about √n groups.*

### Complex (`--complex`): Turk algorithm

Elements are pushed to `b`, kept in circular descending order, until three remain in `a`. At each step, the element with the lowest rotation cost (`cost_a`, `cost_b`) is chosen, and `rr` / `rrr` merge shared rotations. Elements are then pushed back to their correct places in `a`.

In our tests with random input, it used about 560 operations for 100 numbers and about 5,060 for 500 numbers. These are measured results; the theoretical worst case of this method is O(n²).

### Adaptive (`--adaptive`, default)

The disorder (percentage of pairs in the wrong order) is measured before any move, and selects the strategy:

| Disorder | Strategy |
|---|---|
| below 20% | Simple |
| 20% to below 50% | Medium |
| 50% or more | Complex |

## Contributions

- **aybella:** parsing and error handling, stack operations, simple and complex strategies, benchmark mode.
- **kabdelqa:** list utilities and indexing, disorder metric, medium and adaptive strategies.

## Resources

- [Push_swap Turk algorithm guide (A. Yigit Ogun)](https://medium.com/@ayogun/push-swap-c1f5d2d41e97)
- [42 Docs: push_swap](https://harm-smits.github.io/42docs/projects/push_swap)
- [Push_swap visualizer (o-reo)](https://github.com/o-reo/push_swap_visualizer)

### AI Usage

Gemini was used as a review aid to trace linked list pointer updates, check input validation edge cases and structure this README. Claude was used to review the code, find bugs, suggest fixes (including the overflow check and the small-input guard), suggest tests and help write this README.
