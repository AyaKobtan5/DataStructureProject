#include "MenuItemList.hpp"
using namespace std;

// Constructor initializes an empty MenuItemList with a default capacity of 10.
MenuItemList::MenuItemList() : size(0), capacity(10) {
    items = new MenuItem[capacity];  // Allocate initial array for storing menu items.
}

// Destructor cleans up dynamically allocated memory to prevent memory leaks.
MenuItemList::~MenuItemList() {
    delete[] items;  // Free memory allocated for items.
}

// Copy constructor creates a deep copy of another MenuItemList.
MenuItemList::MenuItemList(const MenuItemList& other) : size(other.size), capacity(other.capacity) {
    items = new MenuItem[capacity];  // Allocate memory for copied items.
    for (int i = 0; i < size; i++) {
        items[i] = other.items[i];  // Copy each menu item individually.
    }
}

// Checks if the list contains a menu item with the specified ID.
bool MenuItemList::containsId(int id) const {
    for (int i = 0; i < size; ++i) {
        if (items[i].getId() == id) {
            return true; // ID found in the list.
        }
    }
    return false; // ID not found after checking all items in the list.
}



// Assignment operator for deep copying from another MenuItemList.
MenuItemList& MenuItemList::operator=(const MenuItemList& other) {
    if (this != &other) {  // Protect against self-assignment.
        delete[] items;  // Free existing item memory.
        items = new MenuItem[other.capacity];  // Allocate new memory.
        capacity = other.capacity;  // Set new capacity.
        size = other.size;  // Set new size.
        for (int i = 0; i < size; i++) {
            items[i] = other.items[i];  // Copy each item.
        }
    }
    return *this;  // Enable chaining of assignments.
}

// Adds a MenuItem to the list, resizing if necessary when capacity is reached.
void MenuItemList::addItem(const MenuItem& item) {
    if (size >= capacity) {
        resize();  // Expand the array if needed.
    }
    items[size++] = item;  // Add new item and increment size.
}

// Deletes a MenuItem by its ID, shifting subsequent items down to fill the gap.
bool MenuItemList::deleteItemById(int id) {
    for (int i = 0; i < size; i++) {
        if (items[i].getId() == id) {
            for (int j = i; j < size - 1; j++) {
                items[j] = items[j + 1];  // Shift each item down one position.
            }
            size--;  // Decrement size after deletion.
            return true;  // Return true if item was found and deleted.
        }
    }
    return false;  // Return false if item was not found.
}

// Retrieves a MenuItem by its ID. Throws an exception if the item is not found.
MenuItem MenuItemList::getItemById(int id) const {
    for (int i = 0; i < size; i++) {
        if (items[i].getId() == id) {
            return items[i];  // Return the found item.
        }
    }
    throw runtime_error("Item not found");  // Item not found, throw an exception.
}

// Clears the list, deallocating and reallocating memory, resetting size to zero.
void MenuItemList::clear() {
    delete[] items;  // Free old memory.
    items = new MenuItem[capacity];  // Allocate fresh memory with existing capacity.
    size = 0;  // Reset size to zero.
}

// Displays all the MenuItems stored in the list.
void MenuItemList::display() const {
    for (int i = 0; i < size; i++) {
        cout << items[i] << endl;  // Output each item on a new line.
    }
}

// Resizes the items array to double its current capacity when more space is needed.
void MenuItemList::resize() {
    int newCapacity = capacity * 2;  // Calculate new doubled capacity.
    MenuItem* newArray = new MenuItem[newCapacity];  // Allocate new larger array.
    for (int i = 0; i < size; i++) {
        newArray[i] = items[i];  // Copy old items to the new array.
    }
    delete[] items;  // Free the old smaller array.
    items = newArray;  // Switch to using the new array.
    capacity = newCapacity;  // Update capacity to new size.
}

// Returns the number of MenuItems currently stored in the list.
int MenuItemList::getSize() const {
    return size;  // Return the current size of the list.
}
