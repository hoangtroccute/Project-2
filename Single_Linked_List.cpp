#include "Single_Linked_List.h"

// Constructor
template <typename Item_Type>
Single_Linked_List<Item_Type>::Single_Linked_List()
    : head(nullptr), tail(nullptr), num_items(0) {
}

// Destructor
template <typename Item_Type>
Single_Linked_List<Item_Type>::~Single_Linked_List() {
    while (!empty()) {
        pop_front();
    }
}

// Add item at front
template <typename Item_Type>
void Single_Linked_List<Item_Type>::push_front(const Item_Type& item) {
    Node* new_node = new Node(item);
    new_node->next = head;
    head = new_node;
    if (tail == nullptr) tail = head;
    ++num_items;
}

// Add item at back
template <typename Item_Type>
void Single_Linked_List<Item_Type>::push_back(const Item_Type& item) {
    Node* new_node = new Node(item);
    if (tail) {
        tail->next = new_node;
    }
    else {
        head = new_node;
    }
    tail = new_node;
    ++num_items;
}

// Remove from front
template <typename Item_Type>
void Single_Linked_List<Item_Type>::pop_front() {
    if (empty()) return;
    Node* temp = head;
    head = head->next;
    delete temp;
    --num_items;
    if (head == nullptr) tail = nullptr;
}

// Remove from back
template <typename Item_Type>
void Single_Linked_List<Item_Type>::pop_back() {
    if (empty()) return;
    if (head == tail) {
        delete head;
        head = tail = nullptr;
    }
    else {
        Node* current = head;
        while (current->next != tail) {
            current = current->next;
        }
        delete tail;
        tail = current;
        tail->next = nullptr;
    }
    --num_items;
}

// Get first element
template <typename Item_Type>
Item_Type Single_Linked_List<Item_Type>::front() const {
    if (empty()) throw std::runtime_error("List is empty");
    return head->data;
}

// Get last element
template <typename Item_Type>
Item_Type Single_Linked_List<Item_Type>::back() const {
    if (empty()) throw std::runtime_error("List is empty");
    return tail->data;
}

// Check if list is empty
template <typename Item_Type>
bool Single_Linked_List<Item_Type>::empty() const {
    return head == nullptr;
}

// Insert at given index (0-based)
template <typename Item_Type>
void Single_Linked_List<Item_Type>::insert(size_t index, const Item_Type& item) {
    if (index == 0) {
        push_front(item);
        return;
    }
    if (index >= num_items) {
        push_back(item);
        return;
    }

    Node* prev = head;
    for (size_t i = 0; i < index - 1; ++i) {
        prev = prev->next;
    }

    Node* new_node = new Node(item);
    new_node->next = prev->next;
    prev->next = new_node;
    ++num_items;
}

// Remove item at index
template <typename Item_Type>
bool Single_Linked_List<Item_Type>::remove(size_t index) {
    if (index >= num_items) return false;

    if (index == 0) {
        pop_front();
        return true;
    }

    Node* prev = head;
    for (size_t i = 0; i < index - 1; ++i) {
        prev = prev->next;
    }

    Node* temp = prev->next;
    prev->next = temp->next;
    if (temp == tail) tail = prev;
    delete temp;
    --num_items;
    return true;
}

// Find item position
template <typename Item_Type>
size_t Single_Linked_List<Item_Type>::find(const Item_Type& item) const {
    Node* current = head;
    size_t index = 0;
    while (current != nullptr) {
        if (current->data == item) return index;
        current = current->next;
        ++index;
    }
    return num_items;
}

// Print list elements
template <typename Item_Type>
void Single_Linked_List<Item_Type>::print_list() const {
    Node* current = head;
    while (current) {
        std::cout << current->data << " -> ";
        current = current->next;
    }
    std::cout << "NULL\n";
}
