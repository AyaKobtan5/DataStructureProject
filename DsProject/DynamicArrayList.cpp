#include "DynamicArrayList.hpp"

// Constructs an empty DynamicArrayList with default initial capacity.
DynamicArrayList::DynamicArrayList() : size(0), capacity(10) {
    array = new int[capacity];  // Allocate memory for the array with initial capacity.
}

// Constructs a DynamicArrayList with a specified initial capacity.
DynamicArrayList::DynamicArrayList(int initialCapacity) : size(0), capacity(initialCapacity) {
    array = new int[capacity];  // Allocate memory for the array with specified capacity.
}

// Destructor deallocates the dynamically allocated array to prevent memory leaks.
DynamicArrayList::~DynamicArrayList() {
    delete[] array;  // Free the allocated memory.
}

// Copy constructor creates a deep copy of another DynamicArrayList.
DynamicArrayList::DynamicArrayList(const DynamicArrayList& other) : size(other.size), capacity(other.capacity) {
    array = new int[capacity];  // Allocate memory for the new array.
    for (int i = 0; i < size; i++) {
        array[i] = other.array[i];  // Copy each element.
    }
}

// Assignment operator for copying the contents of another DynamicArrayList.
DynamicArrayList& DynamicArrayList::operator=(const DynamicArrayList& other) {
    if (this != &other) {  // Check for self-assignment.
        int* newArray = new int[other.capacity];  // Allocate new array for copying.
        for (int i = 0; i < other.size; i++) {
            newArray[i] = other.array[i];  // Copy each element.
        }
        delete[] array;  // Delete old array.
        array = newArray;  // Assign the new array.
        capacity = other.capacity;  // Update the capacity.
        size = other.size;  // Update the size.
    }
    return *this;  // Return reference to the updated object.
}

// Resizes the array when the current capacity is reached.
void DynamicArrayList::resize() {
    int newCapacity = capacity * 2;  // Double the capacity.
    int* newArray = new int[newCapacity];  // Allocate a new array with increased capacity.
    for (int i = 0; i < size; i++) {
        newArray[i] = array[i];  // Copy old elements to the new array.
    }
    delete[] array;  // Free the old array.
    array = newArray;  // Update the array to the new array.
    capacity = newCapacity;  // Update the capacity.
}

// Adds a new item to the array, resizing if necessary.
void DynamicArrayList::addItem(int item) {
    if (size == capacity) {
        resize();  // Resize the array if it's full.
    }
    array[size++] = item;  // Add the new item and increment the size.
}

// Retrieves an item by its index in the array.
int DynamicArrayList::getItem(int index) const {
    if (index < 0 || index >= size) {
        throw out_of_range("Index out of bounds");  // Throw an exception if the index is out of range.
    }
    return array[index];  // Return the item at the specified index.
}

// Deletes an item from the array at the specified index.
bool DynamicArrayList::deleteItem(int index) {
    if (index < 0 || index >= size) {
        throw out_of_range("Index out of bounds");  // Throw an exception if the index is out of range.
    }
    for (int i = index; i < size - 1; i++) {
        array[i] = array[i + 1];  // Shift elements down to fill the gap.
    }
    size--;  // Decrease the size of the array.
    return true;  // Return true to indicate successful deletion.
}

// Displays all items in the array.
void DynamicArrayList::display() const {
    cout << "[";
    for (int i = 0; i < size; i++) {
        cout << array[i];
        if (i < size - 1) cout << ", ";  // Separate items with a comma.
    }
    cout << "]" << endl;  // Close the bracket.
}

// Clears the array by deallocating and reallocating memory.
void DynamicArrayList::clear() {
    delete[] array;  // Deallocate the old array.
    array = new int[capacity];  // Allocate a new array with the same capacity.
    size = 0;  // Reset the size.
}
