#include <string>
#include "Order.hpp"
using namespace std;

// Default constructor initializing an order with default values.
Order::Order() : id(0), total(0.0), status("PENDING") {
    // Initializes an order with default ID, total cost, and status.
}

// Constructor with specified order ID, initializing the order with a custom ID.
Order::Order(int id) : id(id), total(0.0), status("PENDING") {
    // Sets an initial order ID, with total and status set to default values.
}

// Returns the ID of the order.
int Order::getId() const {
    return id;  // Accessor for the order ID.
}

const OrderItemsList& Order::getItems() const {
    return items;  // Return a constant reference to the items list.
}

// Sets a new ID for the order, ensuring it is a positive integer.
void Order::setId(int id) {
    if (id > 0) {
        this->id = id;  // Update the ID if it is valid (greater than zero).
    } else {
        throw runtime_error("ID must be greater than zero");  // Throw an error if the ID is not valid.
    }
}

// Returns the total price of the order.
double Order::getTotal() const {
    return total;  // Accessor for the total price of the order.
}

// Returns the current status of the order.
string Order::getStatus() const {
    return status;  // Accessor for the order status.
}

// Updates the status of the order.
void Order::setStatus(const string& status) {
    this->status = status;  // Mutator for setting the order status.
}

// Calculates the total price of the order by summing up the prices of all included items.
void Order::calculate() {
    total = 0.0;  // Reset total to zero before calculation.
    for (int i = 0; i < items.getSize(); i++) {
        total += items.getItemByIndex(i).getTotal();  // Add each item's total to the order's total.
    }
}

// Adds an item to the order and recalculates the total price.
void Order::addItem(const OrderItem& item) {
    items.addItem(item);  // Add the item to the order.
    calculate();  // Recalculate the total price of the order after adding a new item.
}

// Outputs the details of an order to an output stream.
ostream& operator<<(ostream& os, const Order& order) {
    os << "Order ID: " << order.id << "\n"
       << "Status: " << order.status << "\n"
       << "Total Price: $" << order.total << "\n"
       << "Items:\n";
    for (int i = 0; i < order.items.getSize(); i++) {
        const OrderItem& item = order.items.getItemByIndex(i);
        os << "  - " << item.getName()
           << " x " << item.getQuantity()
           << " ($" << item.getTotal() << ")\n";  // Output each item in the order, displaying name, quantity, and price.
    }
    return os;  // Allows chaining of output stream operations.
}
