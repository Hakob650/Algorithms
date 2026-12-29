# Doubly Linked List — Detailed Explanation

## Structure
`head` is the first node or `nullptr`. A node has `field`, `prev`, and `next`. In a valid linear list:
- `head->prev == nullptr`
- `tail->next == nullptr`
- If A follows B, `A->prev == B` and `B->next == A`.

## Constructors and destructor
The default constructor sets `head=nullptr`. The integer constructor allocates head and sets both links to `nullptr`. The destructor repeatedly calls `deleteHead()`, preventing leaked nodes.

## `getHead()`
Returns `head` without changing the list.

## `addElement(Node* node, int value)`
Allocates `temp`.
- If `node==nullptr`, inserts before the old head (head insertion): `temp->next=head`, old head's `prev=temp`, `temp->prev=nullptr`, then `head=temp`.
- Otherwise inserts after `node`: save `node->next`, set `temp->prev=node`, `temp->next=old next`, `node->next=temp`, and update the old successor's `prev=temp`.

Both directions must be updated; setting only `next` leaves `prev` inconsistent.

## `deleteElement(Node* node)`
Saves `previous=node->prev` and `next=node->next`.
- If previous exists, `previous->next=next`; otherwise deleting head makes `head=next`.
- If next exists, `next->prev=previous`.
- Delete node and return previous.

A foreign or dangling pointer is not a safe input.

## `deleteHead()`
Saves `head->next`, deletes old head, sets head to the saved node, and clears the new head's `prev`. For an empty list it returns `nullptr`.

## `print()`
Starts at head and follows `next` until `nullptr`.

## `printReversed(Node* node)`
The implementation starts at `node`, advances forward through `next` to the tail, then prints while following `prev`. This is a forward-find followed by backward output. If `node` is null or not in the list, behavior is not guaranteed.

## `swap(Node* node1, Node* node2)`
Null or equal pointers return unchanged.
- **Adjacent where node2 follows node1**: relink predecessor to node2, exchange the pair, restore node1->next and successor->prev.
- **Adjacent where node1 follows node2**: symmetric branch.
- **Non-adjacent**: relink both predecessors to the opposite node, restore both successor links, and update both nodes' prev/next links.

The implementation updates `head` implicitly when replacing a head predecessor. Swapping changes node positions, not `field` values.
