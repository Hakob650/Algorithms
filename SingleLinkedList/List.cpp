#include "List.hpp"

SingleLinkedList::SingleLinkedList() : head(nullptr) {
}

SingleLinkedList::~SingleLinkedList() {
    while (head != nullptr)
        deleteHead();
}

Node* SingleLinkedList::getHead() const {
    return head;
}

Node* SingleLinkedList::add(Node* node, int value) {
    Node* temp = new Node;
    temp->field = value;
    temp->ptr = nullptr;

    if (node == nullptr) {
        temp->ptr = head;
        head = temp;
    } else {
        temp->ptr = node->ptr;
        node->ptr = temp;
    }

    return temp;
}

Node* SingleLinkedList::deleteNode(Node* node) {
    if (node == nullptr)
        return head;

    Node* previous = nullptr;
    Node* current = head;

    while (current != nullptr && current != node) {
        previous = current;
        current = current->ptr;
    }

    // node was not found in this list.
    if (current == nullptr)
        return previous;

    if (previous == nullptr) {
        head = node->ptr;
        delete node;
        return nullptr;
    }

    previous->ptr = node->ptr;
    delete node;
    return previous;
}

Node* SingleLinkedList::deleteHead() {
    if (head == nullptr)
        return nullptr;

    Node* newHead = head->ptr;
    delete head;
    head = newHead;
    return head;
}

void SingleLinkedList::print() const {
    const Node* temp = head;

    while (temp != nullptr) {
        std::cout << temp->field;
        if (temp->ptr != nullptr)
            std::cout << ' ';
        temp = temp->ptr;
    }

    std::cout << '\n';
}

Node* SingleLinkedList::swap(Node* node1, Node* node2) {
    if (node1 == nullptr || node2 == nullptr || node1 == node2)
        return head;

    // Locate predecessors and verify both nodes belong to this list.
    Node* previous1 = nullptr;
    Node* previous2 = nullptr;
    Node* current = head;

    while (current != nullptr && current != node1) {
        previous1 = current;
        current = current->ptr;
    }
    if (current == nullptr)
        return head;

    current = head;
    while (current != nullptr && current != node2) {
        previous2 = current;
        current = current->ptr;
    }
    if (current == nullptr)
        return head;

    // Adjacent: node1 immediately precedes node2.
    if (node1->ptr == node2) {
        Node* after = node2->ptr;

        if (previous1 != nullptr)
            previous1->ptr = node2;
        else
            head = node2;

        node2->ptr = node1;
        node1->ptr = after;
        return head;
    }

    // Adjacent: node2 immediately precedes node1.
    if (node2->ptr == node1) {
        Node* after = node1->ptr;

        if (previous2 != nullptr)
            previous2->ptr = node1;
        else
            head = node1;

        node1->ptr = node2;
        node2->ptr = after;
        return head;
    }

    // Non-adjacent nodes.
    Node* after1 = node1->ptr;
    Node* after2 = node2->ptr;

    if (previous1 != nullptr)
        previous1->ptr = node2;
    else
        head = node2;

    if (previous2 != nullptr)
        previous2->ptr = node1;
    else
        head = node1;

    node2->ptr = after1;
    node1->ptr = after2;
    return head;
}







