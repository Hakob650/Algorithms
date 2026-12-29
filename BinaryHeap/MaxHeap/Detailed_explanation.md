# Max Heap - Detailed Explanation

## Purpose

A max heap is a complete binary tree stored in a vector. Every parent is greater than or equal to its children, so the largest value is at index 0.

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

`heapify()` restores the max-heap rule below index `i`.

1. Set `largest = i`.
2. Compare the current node with its left child.
3. Compare the largest candidate with its right child.
4. If a child is larger, swap the current node with that child.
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
5. Swap with the parent while the parent is smaller.

Insertion ends when the value reaches the root or has a parent that is greater than or equal to it.

## `top()`

`top()` returns `array[0]`, the largest heap value. If `size <= 0`, it returns `-1`.

## `pop()`

1. If empty, return `1`.
2. If only one element exists, decrement `size` and return it.
3. Save the root.
4. Replace the root with the last active element.
5. Decrement `size`.
6. Call `heapify(0)`.
7. Return the saved root.

## `deleteKey(key)`

`deleteKey()` searches the active elements for `key`. If found:

- If it is the last element, decrement `size`.
- Otherwise, replace it with the last active element, decrement `size`, and call `heapify(index)`.

The current search condition is `if(array[i] = key)`, which assigns `key` to `array[i]` instead of comparing it. This should be `if(array[i] == key)` for correct key lookup.

## `print()`

`print()` is the flat array display:

```text
Max heap: 15 10 4 5 3 2
```

It prints active elements from index 0 through `size - 1`.

## `printHeap()`

`printHeap()` prints the heap in its original binary-tree structure.

It starts with:

- `level = 0`
- `level_start = 0`
- `level_count = 1 << level`

Each loop prints `level_count` values, limited by `size`, then advances `level_start` to the next level.

Example for a heap containing:

```text
array: [15, 10, 4, 5, 3, 2]
```

Output:

```text
Max Heap:
Level 0: 15
Level 1: 10 4
Level 2: 5 3 2
```

The level grouping follows the complete binary tree:

- Level 0: 1 node
- Level 1: 2 nodes
- Level 2: 4 nodes
- Level 3: 8 nodes

If `size == 0`, `printHeap()` prints `Max Heap: empty`.

`printHeap()` is const and only reads `array` and `size`; it does not change the heap.

## Main example

The main program:

1. Creates `MaxHeap(6)`.
2. Builds a heap from `{2, 3, 4, 5, 10, 15}`.
3. Calls `printHeap()` to show the original tree structure.
4. Inserts 9 and prints the updated structure.
5. Prints the top value.
6. Pops the top value and prints the updated structure.
7. Deletes key 5 and prints the updated structure.
