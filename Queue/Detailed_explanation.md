# Linear Queue - Detailed Explanation

## Purpose

A linear queue stores elements in an array and processes them in FIFO (first-in, first-out) order. Elements are inserted at the rear and removed from the front.

## Data members

- `arr`: dynamically allocated array containing the queue values.
- `capacity`: number of positions in the array.
- `front`: index of the next element to remove.
- `rear`: index of the most recently inserted element.
- `count`: number of elements currently in the queue.

The constructor initializes `front = 0`, `rear = -1`, and `count = 0`.

## State rules

- Empty when `count == 0`.
- Full in this implementation when `rear == capacity - 1`.
- The active elements are stored consecutively from `front` through `rear`.

Because this is a linear queue, `front` and `rear` do not wrap around to index `0`. If the rear reaches the end of the array, `enqueue()` reports overflow even if positions near the beginning are unused after deletions. This is an expected limitation of a simple linear queue.

## `enqueue(item)`

1. Check `isFull()`.
2. Increment `rear`.
3. Store `item` in `arr[rear]`.
4. Increment `count`.

Example with an empty queue:

```text
arr: [10][20][30][ ][ ]
front = 0
rear = 2
count = 3
```

Each insertion advances `rear` by 1.

## `dequeue()`

1. Check `isEmpty()`.
2. Save `arr[front]`.
3. Decrement `count`.
4. If the queue becomes empty, reset `front = 0` and `rear = -1`.
5. Otherwise, increment `front`.

Example after removing 10:

```text
arr: [  ][20][30][ ][ ]
front = 1
rear = 2
count = 2
```

The removed position is left in the array but is no longer part of the active queue.

## `peek()`

`peek()` returns `arr[front]` without changing `front`, `rear`, or `count`. If the queue is empty, it reports underflow.

## `isEmpty()` and `isFull()`

- `isEmpty()` returns true when `count == 0`.
- `isFull()` returns true when `rear == capacity - 1`.

The full check is based on physical rear position in this linear implementation.

## `print()`

`print()` iterates from `front` through `rear`:

```cpp
for(int i = front; i <= rear; ++i)
    std::cout << arr[i];
```

This prints the logical active queue in FIFO order. If the queue is empty, it prints `Queue: empty`.

## FIFO example

If 10, 20, and 30 are enqueued:

```text
enqueue(10) -> front 0, rear 0
enqueue(20) -> front 0, rear 1
enqueue(30) -> front 0, rear 2
```

Calls to `dequeue()` return 10, then 20, then 30. The first element inserted is therefore the first element removed.
