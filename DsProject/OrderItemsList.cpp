#include "OrderItemsList.hpp"
#include <stdexcept>
using namespace std;

// Constructs an empty OrderItemsList with default initial capacity.
OrderItemsList::OrderItemsList() : size(0), capacity(10) {
    array = new OrderItem[capacity];
}

// Constructs an OrderItemsList with a specified initial capacity.
OrderItemsList::OrderItemsList(int initialCapacity) : size(0), capacity(initialCapacity) {
    if (capacity <= 0) {
        capacity = 10; // Ensuring a minimum capacity
    }
    array = new OrderItem[capacity];
}

// Destroys the OrderItemsList, freeing the dynamically allocated array.
OrderItemsList::~OrderItemsList() {
    delete[] array;
}

// Copy constructor for deep copying of another OrderItemsList.
OrderItemsList::OrderItemsList(const OrderItemsList& other) : size(other.size), capacity(other.capacity) {
    array = new OrderItem[capacity];
    for (int i = 0; i < size; i++) {
        array[i] = other.array[i];
    }
}

// Assignment operator for deep copying of another OrderItemsList.
OrderItemsList& OrderItemsList::operator=(const OrderItemsList& other) {
    if (this != &other) {
        delete[] array;
        capacity = other.capacity;
        size = other.size;
        array = new OrderItem[capacity];
        for (int i = 0; i < size; i++) {
            array[i] = other.array[i];
        }
    }
    return *this;
}

// Resizes the array to double its capacity when it is full.
void OrderItemsList::resize() {
    int newCapacity = capacity * 2;
    OrderItem* newArray = new OrderItem[newCapacity];
    for (int i = 0; i < size; i++) {
        newArray[i] = array[i];
    }
    delete[] array;
    array = newArray;
    capacity = newCapacity;
}

// Returns the number of items currently in the list.
int OrderItemsList::getSize() const {
    return size;
}

// Checks if the list is empty.
bool OrderItemsList::isEmpty() const {
    return size == 0;
}

// Adds a new OrderItem to the list.
void OrderItemsList::addItem(const OrderItem& item) {
    if (size >= capacity) {
        resize();
    }
    array[size++] = item;
}

// Retrieves an OrderItem by its ID or throws if not found.
OrderItem OrderItemsList::getItemById(int id) const {
    for (int i = 0; i < size; i++) {
        if (array[i].getId() == id) {
            return array[i];
        }
    }
    throw runtime_error("Item not found");
}

// Retrieves an OrderItem by its index or throws if index is out of bounds.
OrderItem OrderItemsList::getItemByIndex(int index) const {
    if (index < 0 || index >= size) {
        throw out_of_range("Index out of bounds");
    }
    return array[index];
}

// Deletes an OrderItem by its ID, returning true if successful.
bool OrderItemsList::deleteItemById(int id) {
    for (int i = 0; i < size; i++) {
        if (array[i].getId() == id) {
            for (int j = i; j < size - 1; j++) {
                array[j] = array[j + 1];
            }
            size--;
            return true;
        }
    }
    return false;
}

// Clears all items from the list, resetting it to its initial state.
void OrderItemsList::clear() {
    delete[] array;
    array = new OrderItem[capacity];
    size = 0;
}

// Displays all OrderItems in the list to standard output.
void OrderItemsList::display() const {
    for (int i = 0; i < size; i++) {
        cout << array[i] <<endl;
    }
}
