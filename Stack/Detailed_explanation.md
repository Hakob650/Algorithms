# Stack - Detailed Explanation

## Purpose

A stack stores elements in LIFO (last-in, first-out) order. The most recently pushed element is the first element removed by `pop()`.

## Data members

- `MaxStack`: maximum number of elements the stack can hold.
- `EmptyStack`: sentinel value used for an empty stack (`-1`).
- `top`: index of the current top element.
- `items`: dynamically allocated array containing stack values.

The constructor sets `top = EmptyStack`, so an empty stack has `top == -1`.

## State rules

- Empty when `top == EmptyStack`.
- Full when `top + 1 == MaxStack`.
- Valid elements are stored at indexes `0` through `top`.
- The next push writes to `items[++top]`.
- The next pop reads `items[top--]`.

## `push(item)`

1. Check `full()`.
2. If full, print `Overflow`, print `Program terminated`, and exit with failure.
3. Increment `top`.
4. Store `item` in `items[top]`.

Example after pushing 10, 20, and 30:

```text
items: [10][20][30]
top = 2
```

The current top is 30.

## `pop()`

1. Check `empty()`.
2. If empty, print `Underflow`, print `Program terminated`, and exit with failure.
3. Read `items[top]`.
4. Decrement `top`.
5. Return the saved value.

If the stack contains 10, 20, and 30, the first `pop()` returns 30, then 20, then 10.

Before returning a value, `pop()` checks `empty()`. If the stack is empty, it prints `Underflow`, prints `Program terminated`, and exits with failure.

## `empty()`

Returns true when `top == EmptyStack`.

## `full()`

Returns true when `top + 1 == MaxStack`.

Before storing a value, `push()` checks `full()`. If the stack is full, it prints `Overflow`, prints `Program terminated`, and exits with failure.

## `print()`

`print()` checks `empty()` first. For a non-empty stack, it iterates from `top` down to `0`:

```cpp
for(int i = top; i >= 0; --i)
    std::cout << items[i];
```

This prints the stack from top to bottom, which is the same order in which `pop()` removes values. An empty stack prints `Stack: empty`.

## LIFO example

```text
push(10) -> top 0
push(20) -> top 1
push(30) -> top 2

print() -> 30 20 10
pop()   -> 30
pop()   -> 20
pop()   -> 10
```

The last element inserted is the first element removed.
