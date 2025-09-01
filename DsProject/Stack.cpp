#include "Stack.hpp"
#include <iostream>
#include <stdexcept>
using namespace std;

// Default constructor initializes an empty stack with a default capacity of 10.
Stack::Stack() : size(0), capacity(10), stack(new Order[10]) {}

// Constructor initializes an empty stack with a specified initial capacity.
Stack::Stack(int initialCapacity) : size(0), capacity(initialCapacity > 0 ? initialCapacity : 10) {
    stack = new Order[capacity]; // Dynamically allocate memory for the stack.
}

// Destructor deallocates the memory allocated for the stack.
Stack::~Stack() {
    delete[] stack; // Free the allocated memory.
}

// Copy constructor creates a deep copy of another Stack.
Stack::Stack(const Stack& other)
    : size(other.size), capacity(other.capacity), stack(new Order[other.capacity]) {
    for (int i = 0; i < size; ++i) {
        stack[i] = other.stack[i]; // Copy each element from the source stack.
    }
}

// Assignment operator performs a deep copy of another Stack.
Stack& Stack::operator=(const Stack& other) {
    if (this != &other) { // Check for self-assignment.
        delete[] stack;   // Free the existing memory.
        capacity = other.capacity; // Copy the capacity.
        size = other.size;         // Copy the size.
        stack = new Order[capacity]; // Allocate new memory for the stack.
        for (int i = 0; i < size; ++i) {
            stack[i] = other.stack[i]; // Copy each element.
        }
    }
    return *this; // Return the updated object.
}

// Resizes the stack when the current capacity is reached.
void Stack::resize() {
    int newCapacity = capacity * 2; // Double the capacity.
    Order* resized = new Order[newCapacity]; // Allocate new memory for the resized stack.
    for (int i = 0; i < size; ++i) {
        resized[i] = stack[i]; // Copy elements to the new stack.
    }
    delete[] stack; // Free the old memory.
    stack = resized; // Update the stack to the new memory.
    capacity = newCapacity; // Update the capacity.
}

// Checks if the stack is empty.
bool Stack::isEmpty() const {
    return size == 0; // Return true if the size is zero, false otherwise.
}

// Returns the current size of the stack.
int Stack::getSize() const {
    return size; // Return the number of elements in the stack.
}

// Pushes a new element onto the stack.
void Stack::push(const Order& element) {
    if (size == capacity) {
        resize(); // Resize the stack if the current capacity is reached.
    }
    stack[size++] = element; // Add the element and increment the size.
}

// Pops the top element from the stack.
void Stack::pop() {
    if (isEmpty()) {
        throw runtime_error("Stack is empty. Cannot pop."); // Throw an exception if the stack is empty.
    }
    --size; // Decrement the size to remove the top element.
}

// Returns the top element of the stack without removing it.
Order Stack::top() const {
    if (isEmpty()) {
        throw runtime_error("Stack is empty. No top element."); // Throw an exception if the stack is empty.
    }
    return stack[size - 1]; // Return the top element.
}

// Retrieves an element at a specified index in the stack.
const Order& Stack::getElementAt(int index) const {
    if (index < 0 || index >= size) {
        throw out_of_range("Index out of bounds"); // Throw an exception if the index is invalid.
    }
    return stack[index]; // Return the element at the specified index.
}

// Displays all elements in the stack from top to bottom.
void Stack::display() const {
    if (isEmpty()) {
        cout << "Stack is empty." << endl; // Indicate if the stack is empty.
    } else {
        cout << "Stack contains:" << endl;
        for (int i = size - 1; i >= 0; --i) {
            cout << stack[i] << endl; // Display each element starting from the top.
        }
    }
}
