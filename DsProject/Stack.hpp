/* Stack.hpp contains the declaration of class Stack.
   Basic operations:
     Constructor: Constructs an empty stack with optional initial capacity.
     Destructor: Deallocates memory used by the stack.
     Copy constructor: Creates a copy of a stack.
     Assignment operator: Assigns one stack to another.
     isEmpty: Checks if the stack is empty.
     getSize: Returns the number of elements in the stack.
     push: Adds an element to the top of the stack.
     pop: Removes the top element from the stack.
     top: Returns the top element of the stack without removing it.
     getElementAt: Retrieves an element at a specific index without removing it.
     display: Prints all elements in the stack.
   Additional operations:
     resize: Doubles the size of the stack when it reaches capacity.
---------------------------------------------------------------------------*/

#ifndef STACK_HPP
#define STACK_HPP

#include <iostream>
#include <stdexcept>
#include "Order.hpp"

using namespace std;

/**
 * @class Stack
 * @brief Represents a Last In, First Out (LIFO) stack for storing Order objects.
 *
 * This class provides basic stack operations such as push, pop, and top,
 * with dynamic resizing for capacity management.
 */
class Stack {
private:
    Order* stack;       ///< The underlying dynamic array used to store stack elements.
    int size;           ///< Current number of elements in the stack.
    int capacity;       ///< Maximum capacity of the dynamic array.

    /**
     * @brief Resizes the stack when it reaches capacity.
     * @pre The stack is full (size == capacity).
     * @post The stack capacity is doubled, and all existing elements are copied to the new array.
     */
    void resize();

public:
    /**
     * @brief Default constructor.
     * Initializes an empty stack with a default capacity of 10.
     * @pre None.
     * @post An empty stack is created with a default capacity.
     */
    Stack();

    /**
     * @brief Constructor with custom initial capacity.
     * @param initialCapacity The initial capacity for the stack.
     * @pre initialCapacity must be greater than 0.
     * @post An empty stack is created with the specified initial capacity.
     */
    explicit Stack(int initialCapacity);

    /**
     * @brief Destructor.
     * Frees the memory allocated for the stack's dynamic array.
     * @pre None.
     * @post The stack's memory is deallocated.
     */
    ~Stack();

    /**
     * @brief Copy constructor.
     * Creates a deep copy of another stack.
     * @param other The stack to copy.
     * @pre None.
     * @post A new stack is created as a deep copy of the provided stack.
     */
    Stack(const Stack& other);

    /**
     * @brief Assignment operator.
     * Assigns the contents of one stack to another, performing a deep copy.
     * @param other The stack to copy from.
     * @return A reference to the updated stack.
     * @pre None.
     * @post This stack contains the same elements as the other stack.
     */
    Stack& operator=(const Stack& other);

    /**
     * @brief Checks if the stack is empty.
     * @return True if the stack is empty, otherwise false.
     * @pre None.
     * @post The stack's state is unchanged.
     */
    bool isEmpty() const;

    /**
     * @brief Returns the size of the stack.
     * @return The number of elements in the stack.
     * @pre None.
     * @post The stack's state is unchanged.
     */
    int getSize() const;

    /**
     * @brief Pushes an element onto the stack.
     * @param element The Order object to be added to the stack.
     * @pre None.
     * @post The element is added to the top of the stack. If the stack is full, it is resized.
     */
    void push(const Order& element);

    /**
     * @brief Pops the top element from the stack.
     * @throws std::runtime_error If the stack is empty.
     * @pre The stack must not be empty.
     * @post The top element is removed from the stack. The stack size is decremented by one.
     */
    void pop();

    /**
     * @brief Returns the top element of the stack without removing it.
     * @return The top element of the stack.
     * @throws std::runtime_error If the stack is empty.
     * @pre The stack must not be empty.
     * @post The stack's state is unchanged.
     */
    Order top() const;

    /**
     * @brief Retrieves an element at a specific index without modifying the stack.
     * @param index The index of the element to retrieve.
     * @return A reference to the `Order` object at the specified index.
     * @throws std::out_of_range If the index is out of bounds.
     * @pre index must be in the range [0, size-1].
     * @post The stack's state is unchanged.
     */
    const Order& getElementAt(int index) const;

    /**
     * @brief Displays the stack contents.
     * Prints all elements in the stack from top to bottom.
     * @pre None.
     * @post The stack's state is unchanged.
     */
    void display() const;
};

#endif // STACK_HPP
