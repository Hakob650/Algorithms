# Circular Queue — Detailed Explanation

## Purpose

A circular queue stores elements in a fixed array and treats the array as a circle. When `front` or `rear` reaches the end, modulo indexing moves it back to index `0`. This reuses positions freed by `dequeue()` without shifting elements.

## Data members

- `arr`: dynamically allocated array that holds queue values.
- `capacity`: number of array positions.
- `front`: index of the element returned by `dequeue()` or `peek()`.
- `rear`: index of the most recently inserted element.
- `count`: number of elements currently in the queue.

The constructor sets `front = 0`, `rear = -1`, and `count = 0`.

## Invariants

- Empty: `count == 0`.
- Full: `count == capacity`.
- If nonempty, `rear` is the index before `front` when the queue wraps, depending on count.
- Valid elements occupy `count` consecutive positions starting at `front`, using `(front + i) % capacity`.

## `enqueue(item)`

1. Check `isFull()`.
2. Advance `rear` circularly: `rear = (rear + 1) % capacity`.
3. Store `item` at `arr[rear]`.
4. Increment `count`.

On a capacity of 5, inserting 40 when `rear` is 4 wraps `rear` to 0.

## `dequeue()`

1. Check `isEmpty()`.
2. Save `arr[front]`.
3. Decrement `count`.
4. If empty, reset `front = 0` and `rear = -1`; otherwise advance `front` circularly:
   `front = (front + 1) % capacity`.

Resetting an empty queue is convenient and preserves the constructor state.

## `peek()`

Returns `arr[front]` without changing `front`, `rear`, or `count`. It reports underflow if the queue is empty.

## `isEmpty()` and `isFull()`

- Empty when `count == 0`.
- Full when `count == capacity`.
Using `count` avoids ambiguity between empty and full states and is reliable with wrapping.

## `print()`

Starting at `front`, it prints `count` elements and applies modulo indexing:
`arr[(front + i) % capacity]`.

This prints logical FIFO order even when elements wrap around the array.

## Example

With capacity 5 and items `[10, 20, 30]`:

```text
index:  0  1  2  3  4
        10 20 30
front=0, rear=2, count=3
```

After removing 10:

```text
front=1, rear=2, count=2
logical order: 20 30
```

If 40 and 50 are inserted and the array wraps, `rear` can become a smaller index than `front`, while logical order is still traversed from `front` using modulo indexing.
