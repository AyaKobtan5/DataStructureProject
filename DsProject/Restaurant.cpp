#include "Restaurant.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
using namespace std;

// Constructor that initializes the RestaurantSystem by loading the menu from a specified file.
RestaurantSystem::RestaurantSystem() {
    if (!initializeMenu("/Users/mac/Downloads/menu.txt")) {
        cerr << "Failed to load initial menu items. Starting with an empty menu." << endl;
    }
}

// Private method that initializes the menu from a file.
bool RestaurantSystem::initializeMenu(const string& filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Error opening menu file: " << filename << endl;
        return false;
    }

    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        int id;
        string name;
        string description;
        double price;

        if (!(ss >> id && ss.get() == ',' &&
              getline(ss, name, ',') &&
              getline(ss, description, ',') &&
              (ss >> price))) {
            cerr << "Failed to parse menu item: " << line << endl;
            continue;
        }

        MenuItem item(id, name, description, price);
        menuItems.addItem(item);
    }
    file.close();
    return true;
}

// Adds a new MenuItem to the system.
void RestaurantSystem::addMenuItem(const MenuItem& item) {
    if (menuItems.containsId(item.getId())) {
        cerr << "Error: Menu item with ID " << item.getId() << " already exists." << endl;
        return;
    }
    MenuItem newItem(nextMenuItemId++, item.getName(), item.getDescription(), item.getPrice());
    menuItems.addItem(newItem);
    cout << "Menu item added with ID: " << newItem.getId() << endl;
}

bool RestaurantSystem::containsOrderId(int orderId) const {
    // Use the containsId method of the Queue class to check for the ID.
    return activeOrders.containsId(orderId);
}


// Deletes a MenuItem from the system by its ID.
bool RestaurantSystem::deleteMenuItem(int id) {
    return menuItems.deleteItemById(id);
}

// Resets all MenuItems in the system, clearing the list.
void RestaurantSystem::resetMenuItems() {
    menuItems.clear();
}

// Returns a constant reference to the MenuItemList.
const MenuItemList& RestaurantSystem::getMenuItems() const {
    return menuItems;
}

// Displays all MenuItems currently in the system.
void RestaurantSystem::displayMenuItems() const {
    menuItems.display();
}

// Adds an Order to the system and queues it for processing.
void RestaurantSystem::addOrder(const Order& order) {
    if (activeOrders.containsId(order.getId())) {
        cerr << "Error: Order with ID " << order.getId() << " already exists." << endl;
        return;
    }
    Order newOrder(nextOrderId++);
    for (int i = 0; i < order.getItems().getSize(); ++i) {
        newOrder.addItem(order.getItems().getItemByIndex(i));
    }
    activeOrders.enqueue(newOrder);
    cout << "Order added with ID: " << newOrder.getId() << endl;
}


// Completes the first Order in the queue and moves it to the stack of completed orders.
void RestaurantSystem::completeOrder() {
    if (activeOrders.isEmpty()) {
        cout << "No active orders." << endl;
        return;
    }
    Order order = activeOrders.front();
    order.setStatus("COMPLETED");
    activeOrders.dequeue();
    completedOrders.push(order);
}

bool RestaurantSystem::cancelOrder(int orderId) {
    try {
        Order canceledOrder = activeOrders.removeById(orderId);
        canceledOrder.setStatus("CANCELLED");
        completedOrders.push(canceledOrder);
        cout << "Order with ID " << orderId << " has been successfully cancelled and added to the stack." << endl;
        return true;
    } catch (const runtime_error& e) {
        // Handle case where order ID is not found
        cerr << "Error: " << e.what() << endl;
        return false;
    }
}

// Displays all active and completed orders in the system.
void RestaurantSystem::displayOrders() const {
    cout << "Active Orders:" << endl;
    if (activeOrders.isEmpty()) {
        cout << "  No active orders." << endl;
    } else {
        activeOrders.display();
    }

    cout << "Completed Orders:" << endl;
    if (completedOrders.isEmpty()) {
        cout << "  No completed orders." << endl;
    } else {
        completedOrders.display();
    }
}

// Calculates the total revenue from completed orders.
double RestaurantSystem::totalRevenue() const {
    double total = 0;
    for (int i = 0; i < completedOrders.getSize(); ++i) {
        total += completedOrders.getElementAt(i).getTotal();
    }
    return total;
}

// Initializes the system with menu items from a file.
bool RestaurantSystem::initialize(const string& menuFile) {
    return initializeMenu(menuFile);
}

// Saves the current state of orders to a specified file.
bool RestaurantSystem::saveOrdersToFile(const string& filename) {
    ofstream file(filename);
    if (!file.is_open()) {
        cerr << "Failed to open file: " << filename << endl;
        return false;
    }

    file << "Active Orders:\n";
    Queue tempQueue = activeOrders; // Copy to avoid modifying the original queue
    while (!tempQueue.isEmpty()) {
        Order order = tempQueue.front();
        file << "Active," << order.getId() << "," << order.getStatus() << "," << order.getTotal() << endl;
        tempQueue.dequeue();
    }

    file << "Completed Orders:\n";
    for (int i = 0; i < completedOrders.getSize(); ++i) {
        Order order = completedOrders.getElementAt(i);
        file << "Completed," << order.getId() << "," << order.getStatus() << "," << order.getTotal() << endl;
    }

    file.close();
    return true;
}
