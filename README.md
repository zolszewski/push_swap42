# push_swap

A 42 project that sorts a set of integers using two stacks and a restricted list of stack operations.

## Build

```bash
make
```

Remove the binary and object files:

```bash
make clean
make fclean
```

## Usage

Pass the integers as separate arguments:

```bash
./push_swap 4 67 3 87 23
```

Or pass them as one quoted argument:

```bash
./push_swap "4 67 3 87 23"
```

The program prints the operations needed to sort stack `a` in ascending order. Invalid, duplicate, or out-of-range values are rejected.

## Operations

- `sa`, `sb`, `ss` — swap the top elements
- `pa`, `pb` — push between stacks
- `ra`, `rb`, `rr` — rotate stacks upward
- `rra`, `rrb`, `rrr` — rotate stacks downward

## Implementation

The project initializes stack `a` with linked-list nodes, handles two- and three-element cases directly, and uses a cost-based push/sort strategy for larger inputs.
