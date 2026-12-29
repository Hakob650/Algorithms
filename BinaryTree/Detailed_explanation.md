# Binary Tree - Detailed Explanation

## Purpose

This project implements a binary search tree. Each node stores an integer and links to a left child and a right child.

For every node:

- Values in the left subtree are smaller.
- Values in the right subtree are larger.
- The current implementation does not insert duplicate values.

## Data members

- `m_root`: pointer to the root `Node`.
- `m_size`: number of nodes currently in the tree.
- `Node::m_data`: integer value stored in the node.
- `Node::m_left`: pointer to the left child.
- `Node::m_right`: pointer to the right child.

The constructor creates a root node and sets `m_size = 1`.

## `insert(key)`

If `m_root` is null, insertion creates a new root and increments `m_size`.

Otherwise, `current` starts at `m_root`:

1. If `key` is smaller than the current value, move left.
2. If `key` is larger, move right.
3. If the selected child is null, create a node there and increment `m_size`.
4. If the key equals the current value, insertion stops without changing the tree.

Example:

```text
       50
      /  \
    30    70
```

Inserting 40 moves from 50 to 30, then creates 40 as 30's right child.

## `find(key)`

`find()` starts at `m_root` and compares the key with the current node.

- Smaller: move left.
- Larger: move right.
- Equal: return true.
- A null pointer is reached: return false.

The search follows one path, so it does not visit every node.

## `erase(key)`

`erase()` first searches for the key while tracking its parent. If the key is absent, it returns without changing the tree.

### Leaf node

The node has no children. Its parent link is changed to null, then the node is deleted.

### One child

The node's only child replaces it in the parent's link, then the node is deleted.

### Two children

The method finds the inorder successor: the smallest value in the node's right subtree.

1. Copy the successor's value into the node being erased.
2. Continue deletion using the successor node.
3. Relink the successor's parent to the successor's right child.
4. Delete the successor.

This preserves binary search tree ordering.

### Root deletion

When the deleted node has no parent, `m_root` is replaced by the node's child. For a root with two children, the inorder successor method still applies. After deleting the final node, `m_root` becomes null and `m_size` becomes 0.

Every successful deletion decrements `m_size`.

## `print()`

`print()` calls `print_tree(m_root)`. `print_tree()` recursively visits:

1. Left subtree.
2. Current node.
3. Right subtree.

This is an inorder traversal. Because the tree is a binary search tree, inorder printing produces values in ascending order.

## `size()`

`size()` returns `m_size`, the cached number of nodes.

The constructor sets it to 1. Successful insertions increment it, and successful deletions decrement it.

## Destructor

`delete_tree()` recursively deletes the left subtree, right subtree, and current node. The destructor calls it on `m_root`, releasing every allocated node.

## Main menu

The main program:

1. Asks for an initial root value.
2. Creates a `BinaryTree`.
3. Offers insert, find, erase, print, size, and exit choices.
4. Uses `find()` before erase to report a missing value.

The print option displays an inorder traversal, so inserted values appear in ascending order.
