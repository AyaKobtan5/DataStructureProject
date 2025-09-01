#include "OrderItem.hpp"
using namespace std;

// Default constructor initializes an OrderItem with default values inherited from MenuItem and quantity set to zero.
OrderItem::OrderItem() : MenuItem(), quantity(0) {
    // The base class constructor (MenuItem) is called to initialize its members to defaults.
}

// Parameterized constructor initializes an OrderItem from a MenuItem object and a specified quantity.
OrderItem::OrderItem(const MenuItem& item, int quantity)
    : MenuItem(item.getId(), item.getName(), item.getDescription(), item.getPrice()), quantity(quantity) {
    // Calls the MenuItem parameterized constructor to set the fields, then sets the quantity.
}

// Copy constructor initializes an OrderItem by copying another OrderItem, including its quantity.
OrderItem::OrderItem(const OrderItem& right)
    : MenuItem(right.getId(), right.getName(), right.getDescription(), right.getPrice()), quantity(right.quantity) {
    // Calls the MenuItem copy constructor and copies the quantity from the source object.
}

// Assignment operator for copying one OrderItem to another, using deep copy for the base class properties.
OrderItem& OrderItem::operator=(const OrderItem& right) {
    if (this != &right) { // Avoid self-assignment
        MenuItem::operator=(right); // Calls the base class assignment operator for MenuItem properties
        quantity = right.quantity;  // Copies the quantity
    }
    return *this; // Returns a reference to the current object
}

// Returns the quantity of the OrderItem.
int OrderItem::getQuantity() const {
    return quantity;  // Accessor for the quantity of the OrderItem.
}

// Sets the quantity of the OrderItem, ensuring it is greater than zero.
void OrderItem::setQuantity(int quantity) {
    if (quantity > 0) {
        this->quantity = quantity; // Sets the quantity if valid
    } else {
        throw invalid_argument("Quantity must be greater than zero"); // Throws an exception if quantity is invalid
    }
}

// Calculates and returns the total cost of the OrderItem, based on its quantity and price.
double OrderItem::getTotal() const {
    return getPrice() * quantity; // Multiplies the price (from MenuItem) by the quantity to compute the total.
}

// Overloads the output stream operator to display detailed information about the OrderItem.
ostream& operator<<(ostream& os, const OrderItem& item) {
    os << "ID: " << item.getId()
       << ", Name: " << item.getName()
       << ", Description: " << item.getDescription()
       << ", Price: $" << item.getPrice()
       << ", Quantity: " << item.quantity
       << ", Total: $" << item.getTotal();  // Displays all properties of the OrderItem, including the calculated total.
    return os;  // Allows chaining of output stream operations.
}
