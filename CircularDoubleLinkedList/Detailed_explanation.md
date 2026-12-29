# Circular Doubly Linked List — Detailed Explanation

## Structure and invariant
`head` is the entry node or `nullptr`. In a nonempty circular doubly linked list:
- `head->prev` is the tail.
- `tail->next` is `head`.
- Each node's `next->prev == node`.
- Each node's `prev->next == node`.

For one node, `node->prev == node` and `node->next == node`.

## Constructors and destructor
The default constructor sets `head=nullptr`. The integer constructor creates one self-linked node. The destructor repeatedly calls `deleteHead()` until empty.

## `getHead()`
Returns `head`.

## `addElement(Node* node, int value)`
- In an empty list or when `node==nullptr`, allocates a node and makes both links point to itself, then sets `head=temp`.
- In a nonempty list, saves `p=node->next`, inserts `temp` between `node` and `p`, and repairs both directions:
  `node->next=temp`, `temp->next=p`, `temp->prev=node`, `p->prev=temp`.

## `deleteElement(Node* node)`
Saves prev and next.
- A one-node list (`node==next`) sets `head=nullptr`, deletes node, and returns `nullptr`.
- Otherwise, `prev->next=next` and `next->prev=prev`.
- If deleting head, `head=next`.
- Deletes node and returns prev.

## `deleteHead()`
- Empty: `nullptr`.
- One node: deletes it and sets `head=nullptr`.
- Multiple nodes: advances `head` to old head's next, relinks old tail to new head, relinks new head's prev to tail, deletes old head, and returns new head.

## `print()`
Starts at head and uses `do/while` following `next` until returning to head.

## `printReversed(Node* node)`
Defaults null input to head. It starts at the supplied node and follows `prev`, printing all nodes until reaching the supplied node again. Therefore `printReversed(head)` prints `head`, tail, previous nodes, and stops just before repeating head. For [10,20,30], it prints `10 30 20`.

The traversal direction is backward, but the first printed value is the supplied node.

## `swap(Node* node1, Node* node2)`
Null or equal pointers return unchanged.
- The implementation has a special two-node case.
- If node2 follows node1, it relinks predecessor and the pair, repairs next2's prev and predecessor's next.
- If node1 follows node2, the symmetric branch is used.
- Otherwise, predecessor/successor pointers are repaired for non-adjacent nodes.

Afterwards, if node1 was head, head becomes node2; else if node2 was head, head becomes node1. Membership/foreign-pointer validation is limited, so valid list pointers should be supplied.
