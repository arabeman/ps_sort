# ps_sort

A sorting algorithm implementation using two stacks and a restricted set of stack operations.

## Overview

ps_sort takes a list of integers as arguments and outputs a sequence of stack operations that will sort them in ascending order on stack A. Only two stacks are available, and the allowed operations are:

- `sa`, `sb`, `ss` - swap (top two elements)
- `pa`, `pb` - push (top element to other stack)
- `ra`, `rb`, `rr` - rotate up (top to bottom)
- `rra`, `rrb`, `rrr` - rotate down (bottom to top)

## Build

```bash
make          # build ps_sort
make bonus    # build checker (bonus part)
make clean    # clean object files
make fclean   # clean everything
make re       # rebuild from scratch
```

## Usage

```bash
./push_swap 3 2 1
# Output: sorted operations
```

### With checker

```bash
# Pipe operations to checker for validation
./push_swap 3 2 1 | ./checker 3 2 1

# Or manually
echo -e "sa\nra\npb" | ./checker 3 2 1
```

Checker reads operations from stdin and validates whether the final stack state is sorted.

## Project Structure

| Directory | Purpose |
|-----------|---------|
| `ft_stack/` | Stack linked list implementation |
| `ft_instruction/` | Stack operations (swap, push, rotate) |
| `ft_sort/` | Sorting algorithms |
| `ft_additional/` | Utilities, error checking, cost calculation |
| `ft_printf/` | Custom printf implementation |
| `libft/` | Base C library functions |

## Error Handling

Invalid input produces `Error\n` on stderr:
- Non-integer arguments
- Duplicate values
- Integer overflow (values outside INT_MIN to INT_MAX)

## Testing

Test with random numbers:
```bash
ARG=$(seq 100 | shuf | tr '\n' ' ' | sed 's/ $//')
./push_swap $ARG | wc -l    # count operations
```