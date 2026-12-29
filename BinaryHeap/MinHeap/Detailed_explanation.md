# Min Heap - Detailed Explanation

## Purpose

A min heap is a complete binary tree stored in a vector. Every parent is less than or equal to its children, so the smallest value is at index 0.

The vector represents the tree level by level:

- Root: `array[0]`
- Left child of index `i`: `2 * i + 1`
- Right child of index `i`: `2 * i + 2`
- Parent of index `i`: `(i - 1) / 2`

## Data members

- `array`: vector containing heap values.
- `size`: number of active heap elements.
- `capacity`: allocated vector capacity.

The constructor sets `size = 0`, stores `capacity`, and resizes `array` to that capacity.

## `heapify(i)`

`heapify()` restores the min-heap rule below index `i`.

1. Set `smallest = i`.
2. Compare the current node with its left child.
3. Compare the smallest candidate with its right child.
4. If a child is smaller, swap the current node with that child.
5. Recursively heapify the child position.

This assumes the subtrees below the selected node already satisfy the heap rule.

## `buildHeap(arr)`

`buildHeap()` copies the input vector into `array`, sets `size` and `capacity` to the input size, and calls `heapify()` for every internal node from the last parent toward the root.

The last parent is `(size - 1) / 2`.

## `insert(value)`

1. If `size == capacity`, double `capacity` and resize `array`.
2. Increment `size`.
3. Store `value` at the last active index.
4. Repeatedly compare the value with its parent.
5. Swap with the parent while the parent is greater.

Insertion ends when the value reaches the root or has a parent that is less than or equal to it.

## `peek()`

`peek()` returns `array[0]`, the smallest heap value. If `size <= 0`, it returns `-1`.

## `extractMin()`

1. If empty, return `-1`.
2. If only one element exists, decrement `size` and return it.
3. Save the root.
4. Replace the root with the last active element.
5. Decrement `size`.
6. Call `heapify(0)`.
7. Return the saved root.

## `deleteKey(key)`

`deleteKey()` searches the active elements for `key`.

- If absent, it prints `Key not found!`.
- If the key is the last element, decrement `size`.
- Otherwise, replace it with the last active element, decrement `size`, and call `heapify(index)`.

## `print()`

`print()` displays the active vector values from index 0 through `size - 1`:

```text
Min Heap: 2 3 4 5 10 15
```

## `printHeap()`

`printHeap()` prints the heap in its original complete-tree structure.

It starts with `level = 0` and `level_start = 0`. Each loop:

1. Computes `level_count = 1 << level`.
2. Sets `level_end = level_start + level_count`.
3. Limits `level_end` to `size`.
4. Prints `array[level_start]` through `array[level_end - 1]`.
5. Advances `level_start` to `level_end`.
6. Increments `level`.

Example for:

```text
array: [2, 3, 4, 5, 10, 15]
```

Output:

```text
Min Heap:
Level 0: 2
Level 1: 3 4
Level 2: 5 10 15
```

The level grouping follows the complete binary tree:

- Level 0: 1 node
- Level 1: 2 nodes
- Level 2: 4 nodes
- Level 3: 8 nodes

If `size == 0`, `printHeap()` prints `Min Heap: empty`.

`printHeap()` is const and only reads `array` and `size`; it does not change the heap.

## Main menu

The main program:

1. Asks for an initial capacity.
2. Rejects capacity below 1.
3. Creates a `MinHeap`.
4. Offers build, insert, peek, extract, delete, flat print, structure print, and exit choices.
5. Build requires at least one value.
6. `peek()` and `extractMin()` report an empty heap when they return `-1`.

The structure option calls `printHeap()` and displays the original heap levels.
