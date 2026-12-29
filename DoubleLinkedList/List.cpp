#include "List.hpp"

DoubleLinkedList::DoubleLinkedList() : head(nullptr) {}

DoubleLinkedList::DoubleLinkedList(int value) : head(new Node()) {
    head->field = value;
    head->next = nullptr;
    head->prev = nullptr;
}

DoubleLinkedList::~DoubleLinkedList() {
    while (head != nullptr)
        deleteHead();
}

Node* DoubleLinkedList::getHead() const {
    return head;
}

Node* DoubleLinkedList::addElement(Node* node, int value) {
    Node* temp = new Node();
    temp->field = value;
    temp->next = nullptr;

    if (node == nullptr) {
        temp->prev = nullptr;
        temp->next = head;
        if (head != nullptr)
            head->prev = temp;
        head = temp;
        return temp;
    }

    temp->prev = node;
    temp->next = node->next;
    node->next = temp;
    if (temp->next != nullptr)
        temp->next->prev = temp;
    return temp;
}

Node* DoubleLinkedList::deleteElement(Node* node) {
    if (node == nullptr)
        return nullptr;

    Node* previous = node->prev;
    Node* next = node->next;
    if (previous != nullptr)
        previous->next = next;
    else
        head = next;
    if (next != nullptr)
        next->prev = previous;
    delete node;
    return previous;
}

Node* DoubleLinkedList::deleteHead() {
    if (head == nullptr)
        return nullptr;

    Node* temp = head->next;
    delete head;
    head = temp;
    if (head != nullptr)
        head->prev = nullptr;
    return temp;
}

void DoubleLinkedList::print() const {
    const Node* temp = head;
    while (temp != nullptr) {
        std::cout << temp->field;
        if (temp->next != nullptr)
            std::cout << ' ';
        temp = temp->next;
    }
}

void DoubleLinkedList::printReversed(Node* node) {
    if (node == nullptr)
        return;

    Node* temp = node;
    while (temp->next != nullptr)
        temp = temp->next;
    while (temp != nullptr) {
        std::cout << temp->field;
        if (temp->prev != nullptr)
            std::cout << ' ';
        temp = temp->prev;
    }
}

Node* DoubleLinkedList::swap(Node* node1, Node* node2) {
    if (node1 == nullptr || node2 == nullptr || node1 == node2)
        return head;

    Node* previous1 = node1->prev;
    Node* previous2 = node2->prev;
    Node* next1 = node1->next;
    Node* next2 = node2->next;

    if (node2 == next1) {
        if (previous1 != nullptr)
            previous1->next = node2;
        else
            head = node2;
        node2->prev = previous1;
        node2->next = node1;
        node1->prev = node2;
        node1->next = next2;
        if (next2 != nullptr)
            next2->prev = node1;
        return head;
    }

    if (node1 == next2) {
        if (previous2 != nullptr)
            previous2->next = node1;
        else
            head = node1;
        node1->prev = previous2;
        node1->next = node2;
        node2->prev = node1;
        node2->next = next1;
        if (next1 != nullptr)
            next1->prev = node2;
        return head;
    }

    if (previous1 != nullptr)
        previous1->next = node2;
    else
        head = node2;
    if (previous2 != nullptr)
        previous2->next = node1;
    else
        head = node1;

    node2->prev = previous1;
    node2->next = next1;
    if (next1 != nullptr)
        next1->prev = node2;

    node1->prev = previous2;
    node1->next = next2;
    if (next2 != nullptr)
        next2->prev = node1;
    return head;
}

