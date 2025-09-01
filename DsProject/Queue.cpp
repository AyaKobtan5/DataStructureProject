#include "Queue.hpp"
using namespace std;

// Default constructor that initializes an empty queue.
Queue::Queue() : head(nullptr), tail(nullptr), size(0) {}

// Destructor that deallocates all nodes, ensuring no memory leaks.
Queue::~Queue() {
    while (!isEmpty()) {
        dequeue();
    }
}

// Returns the current size of the queue.
int Queue::getSize() const {
    return size;
}

// Returns true if the queue is empty, otherwise false.
bool Queue::isEmpty() const {
    return size == 0;
}

// Adds a new element to the rear of the queue.
void Queue::enqueue(const Order& data) {
    Node* newNode = new Node(data);
    if (isEmpty()) {
        head = tail = newNode;  // First node in the queue.
    } else {
        tail->next = newNode;  // Link new node at the end.
        tail = newNode;        // Update the tail to the new node.
    }
    size++;
}

// Removes and returns the front element of the queue.
void Queue::dequeue() {
    if (isEmpty()) {
        throw runtime_error("Queue is empty");
    }
    Node* temp = head;
    head = head->next;
    if (head == nullptr) {
        tail = nullptr;  // Reset the tail if the queue is now empty.
    }
    delete temp;
    size--;
}

// Returns the element at the front of the queue without removing it.
Order Queue::front() const {
    if (isEmpty()) {
        throw runtime_error("Queue is empty");
    }
    return head->data;
}

// Checks if the queue contains an order with the specified ID.
bool Queue::containsId(int id) const {
    Node* current = head; // Start from the front of the queue.
    while (current != nullptr) {
        if (current->data.getId() == id) {
            return true; // ID found in the queue.
        }
        current = current->next; // Move to the next node in the queue.
    }
    return false; // ID not found after traversing the entire queue.
}


Order Queue::removeById(int orderId) {
    Node* current = head;
    Node* previous = nullptr;

    while (current != nullptr) {
        if (current->data.getId() == orderId) {
            if (previous == nullptr) {  // Removing the head node
                head = current->next;
                if (head == nullptr) {
                    tail = nullptr;  // If the queue is now empty
                }
            } else {
                previous->next = current->next;
                if (previous->next == nullptr) {
                    tail = previous;  // Update the tail if the last element is removed
                }
            }
            Order removedOrder = current->data;  // Save data of the removed order
            delete current;
            size--;
            return removedOrder;  // Return the removed order
        }
        previous = current;
        current = current->next;
    }
    throw runtime_error("Order ID not found in the queue.");  // Throw an exception if not found
}

// Copy constructor that creates a deep copy of another queue.
Queue::Queue(const Queue& other) : head(nullptr), tail(nullptr), size(0) {
    Node* current = other.head;
    while (current != nullptr) {
        enqueue(current->data); 
        current = current->next;
    }
}

// Assignment operator that performs a deep copy of another queue.
Queue& Queue::operator=(const Queue& other) {
    if (this != &other) {
        while (!isEmpty()) {
            dequeue();
        }
        Node* current = other.head;
        while (current != nullptr) {
            enqueue(current->data);
            current = current->next;
        }
    }
    return *this;
}
// Displays all orders in the queue.
void Queue::display() const {
    Node* current = head;
    while (current != nullptr) {
        cout << "  Order ID: " << current->data.getId() << ", Status: " << current->data.getStatus() << endl;
        current = current->next;
    }
}
