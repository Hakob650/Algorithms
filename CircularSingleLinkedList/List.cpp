#include "List.hpp"

CircularSingleLinkedList::CircularSingleLinkedList() : head(nullptr) {}

CircularSingleLinkedList::~CircularSingleLinkedList() {
    while (head != nullptr)
        deleteHead();
}

Node* CircularSingleLinkedList::getHead() const {
    return head;
}

Node* CircularSingleLinkedList::addElement(Node* node, int value) {
    Node* temp = new Node{value, nullptr};

    if (head == nullptr) {
        head = temp;
        temp->ptr = temp;
        return temp;
    }

    if (node == nullptr) node = head;
    temp->ptr = node->ptr;
    node->ptr = temp;
    return temp;
}

Node* CircularSingleLinkedList::deleteNode(Node* node) {
    if (head == nullptr || node == nullptr) return head;

    bool found = false;
    Node* scan = head;
    do {
        if (scan == node) {
            found = true;
            break;
        }
        scan = scan->ptr;
    } while (scan != head);
    if (!found)
        return head;

    if (node->ptr == node) {
        delete node;
        head = nullptr;
        return nullptr;
    }

    Node* previous = head;
    do {
        if (previous->ptr == node) break;
        previous = previous->ptr;
    } while (previous != head);
    previous->ptr = node->ptr;
    if (node == head) head = node->ptr;
    delete node;
    return previous;
}

Node* CircularSingleLinkedList::deleteHead() {
    if (head == nullptr) return nullptr;
    if (head->ptr == head) {
        delete head;
        head = nullptr;
        return nullptr;
    }

    Node* oldHead = head;
    Node* tail = head;
    while (tail->ptr != head) tail = tail->ptr;
    head = head->ptr;
    tail->ptr = head;
    delete oldHead;
    return head;
}

void CircularSingleLinkedList::print() const {
    if (head == nullptr) return;

    const Node* temp = head;
    do {
        std::cout << temp->field << " ";
        temp = temp->ptr;
    } while (temp != head);
}

Node* CircularSingleLinkedList::swap(Node* node1, Node* node2) {
    if (head == nullptr || node1 == nullptr || node2 == nullptr || node1 == node2) return head;

    bool found1 = false;
    bool found2 = false;
    Node* current = head;
    do {
        if (current == node1) found1 = true;
        if (current == node2) found2 = true;
        current = current->ptr;
    } while (current != head);
    if (!found1 || !found2)
        return head;

    Node* previous1 = head;
    do {
        if (previous1->ptr == node1) break;
        previous1 = previous1->ptr;
    } while (previous1 != head);
    Node* previous2 = head;
    do {
        if (previous2->ptr == node2) break;
        previous2 = previous2->ptr;
    } while (previous2 != head);

    Node* next1 = node1->ptr;
    Node* next2 = node2->ptr;

    if (node2 == next1) {
        previous1->ptr = node2;
        node2->ptr = node1;
        node1->ptr = (node1 == next2) ? node2 : next2;
    } else if (node1 == next2) {
        previous2->ptr = node1;
        node1->ptr = node2;
        node2->ptr = (node2 == next1) ? node1 : next1;
    } else {
        previous1->ptr = node2;
        node2->ptr = next1;
        previous2->ptr = node1;
        node1->ptr = next2;
    }

    if (node1 == head) head = node2;
    else if (node2 == head) head = node1;
    return head;
}


