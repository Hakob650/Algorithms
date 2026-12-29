# Singly Linked List — Detailed Explanation

## Structure
`head` points to the first `Node`, or is `nullptr` for an empty list. Each node stores `field` and `ptr`. `ptr` points to the next node; the final node's `ptr` is `nullptr`.

## Constructor and destructor
- The default constructor sets `head` to `nullptr`.
- The destructor repeatedly calls `deleteHead()`. `deleteHead()` saves `head->ptr`, deletes the old head, and makes the saved pointer the new head. This continues until the list is empty.

## `getHead()`
Returns `head` directly. It is `const`, so it does not modify the list.

## `add(Node* node, int value)`
Allocates a node and sets `field=value` and `ptr=nullptr`.
- **`node == nullptr`**: inserts at the head. The new node's `ptr` becomes the old head, then `head` becomes the new node.
- **Non-null `node`**: inserts immediately after `node`. The new node's `ptr` becomes `node->ptr`, then `node->ptr` becomes the new node.

The null case means "insert at the head" in this implementation, not "append".

## `deleteNode(Node* node)`
First searches from `head` for `node`, remembering the predecessor.
- If `node == nullptr` or is not in the list, it returns without deleting.
- If the node is the head, `head=node->ptr`.
- Otherwise, `previous->ptr=node->ptr`.
- The node is deleted and the predecessor is returned. Deleting the head returns `nullptr`.

Because deletion requires search, there is no direct pointer validation in `deleteNode`; foreign nodes are detected by reaching `nullptr`.

## `deleteHead()`
If empty, returns `nullptr`. Otherwise saves `head->ptr`, deletes the old head, assigns `head` to the saved pointer, and returns the new head.

## `print()`
Starts with `temp=head` and follows `ptr` until `nullptr`. It prints the fields without traversing freed or unrelated memory.

## `swap(Node* node1, Node* node2)`
Returns unchanged if either pointer is null, the pointers are equal, or either node is foreign. It finds both nodes and predecessors.
- **Adjacent, `node1` before `node2`**: predecessor relinks to `node2`, `node2->ptr=node1`, and `node1->ptr=old successor of node2`.
- **Adjacent, `node2` before `node1`**: the symmetric relinking is used.
- **Non-adjacent**: both successors are saved, predecessors relink to the opposite node, and the nodes receive the saved successors.

If node1 or node2 was head, `head` is updated. This swaps nodes' positions, not their `field` values.
