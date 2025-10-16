#ifndef SINGLE_LINKED_LIST_H
#define SINGLE_LINKED_LIST_H

#include <iostream>
#include <cstddef> // for size_t

// Template-based Single Linked List
template <typename Item_Type>
class Single_Linked_List {
private:
    // Node structure to hold data and pointer to next node
    struct Node {
        Item_Type data;
        Node* next;

        Node(const Item_Type& item) : data(item), next(nullptr) {}
    };

    Node* head;        // Pointer to first node
    Node* tail;        // Pointer to last node
    size_t num_items;  // Number of elements in list

public:
    // Constructor and Destructor
    Single_Linked_List();
    ~Single_Linked_List();

    // Member Functions
    void push_front(const Item_Type& item);
    void push_back(const Item_Type& item);
    void pop_front();
    void pop_back();

    Item_Type front() const;
    Item_Type back() const;

    bool empty() const;

    void insert(size_t index, const Item_Type& item);
    bool remove(size_t index);
    size_t find(const Item_Type& item) const;

    // Utility Function
    void print_list() const;
};

#include "Single_Linked_List.cpp" // Include implementation for templates
#endif
#pragma once
