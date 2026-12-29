# Circular Singly Linked List — Detailed Explanation

## Structure and invariant
`head` is the entry node or `nullptr`. In a nonempty list, every node has `ptr`, and following `ptr` eventually returns to `head`. Traversals stop at `head`, not at `nullptr`.

Example:
`head -> [10] -> [20] -> [30] -> [10]`

## Constructor and destructor
The constructor sets `head=nullptr`. The destructor repeatedly calls `deleteHead()` until empty.

## `getHead()`
Returns `head`.

## `addElement(Node* node, int value)`
- Allocates `temp` with `field=value`.
- If the list is empty, `head=temp` and `temp->ptr=temp`.
- Otherwise, if `node==nullptr`, the implementation uses `head` as the insertion point.
- The new node is inserted after `node`: `temp->ptr=node->ptr`, then `node->ptr=temp`.

As in the singly linked implementation, null means insert relative to the head in the empty/default path rather than append.

## `deleteNode(Node* node)`
First scans the circle to verify membership.
- If the list is empty or `node` is null/foreign, it returns `head`.
- For a one-node circle (`node->ptr == node`), deletes it and sets `head=nullptr`.
- Otherwise, find its predecessor by following `ptr`, set `previous->ptr=node->ptr`, update `head` if deleting head, and delete `node`.

Membership scanning prevents predecessor loops from running forever on a foreign pointer.

## `deleteHead()`
- Empty: returns `nullptr`.
- One node: deletes it and sets `head=nullptr`.
- Multiple nodes: finds tail, sets `head=head->ptr`, links tail to the new head, deletes the old head, and returns the new head.

## `print()`
Starts at `head`, prints/advances, and stops after `temp` returns to `head`. A `do/while` is required to print the head once.

## `swap(Node* node1, Node* node2)`
Returns unchanged for null, same, foreign, or empty-list cases. Membership is checked before predecessors are located.

Adjacent and non-adjacent pointers are handled separately:
- **Adjacent**: the predecessor of the first node is relinked to the second, the two nodes are exchanged, and their successor is restored.
- **Non-adjacent**: save `next1=node1->ptr` and `next2=node2->ptr`, relink both predecessors to the opposite node, then restore successors.

After relinking, if node1 was head, `head=node2`; otherwise if node2 was head, `head=node1`.
