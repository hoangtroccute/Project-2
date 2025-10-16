#include "StackVector.h"

bool Stack::empty() const {
    return data.empty();
}

void Stack::push(int val) {
    data.push_back(val);
}

void Stack::pop() {
    if (!empty())
        data.pop_back();
    else
        std::cout << "Stack is empty!\n";
}

int Stack::top() const {
    if (empty()) throw std::runtime_error("Stack is empty");
    return data.back();
}

double Stack::average() const {
    if (empty()) return 0.0;
    double sum = std::accumulate(data.begin(), data.end(), 0);
    return sum / data.size();
}

void Stack::print() const {
    std::cout << "Stack elements: ";
    for (int val : data) std::cout << val << " ";
    std::cout << std::endl;
}

// Example main() demonstration
int main() {
    Stack s;

    std::cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << "\n";

    s.push(10);
    s.push(20);
    s.push(30);
    s.print();

    std::cout << "Top element: " << s.top() << "\n";

    s.pop();
    s.print();

    std::cout << "Average value: " << s.average() << "\n";
}
