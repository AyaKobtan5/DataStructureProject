#include <iostream>
#include "Restaurant.hpp"
#include "MenuItem.hpp"
#include "Order.hpp"

using namespace std;

int main() {
    // Display a welcome message when the program starts
    cout << "Welcome to the Restaurant System!" << endl;
    cout << "=================================" << endl;

    // Initialize the restaurant system
    RestaurantSystem restaurant;

    // Variable to store user's choice
    int choice;
    do {
        // Display menu options to the user
        cout << "\nMenu Options:" << endl;
        cout << "1. Display Menu Items" << endl;
        cout << "2. Add a New Menu Item" << endl;
        cout << "3. Delete a Menu Item" << endl;
        cout << "4. Reset Menu" << endl;
        cout << "5. Add an Order" << endl;
        cout << "6. Complete an Order" << endl;
        cout << "7. Display Active and Completed Orders" << endl;
        cout << "8. Cancel an Order" << endl;
        cout << "9. Display Total Revenue" << endl;
        cout << "10. Save Completed Orders to File" << endl;
        cout << "11. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // Handle user's choice using a switch statement
        switch (choice) {
            case 1: {
                // Display all menu items
                cout << "\nMenu Items:" << endl;
                restaurant.displayMenuItems();
                break;
            }
            case 2: {
                // Add a new menu item
                cout << "\nEnter new menu item details:" << endl;
                MenuItem newItem;
                cin >> newItem; // Read item details from the user
                if (restaurant.getMenuItems().containsId(newItem.getId())) {
                    // Check for duplicate ID before adding
                    cout << "Failed to add menu item. ID already exists." << endl;
                } else {
                    restaurant.addMenuItem(newItem); // Add the item
                    cout << "Menu item added successfully." << endl;
                }
                break;
            }
            case 3: {
                // Delete a menu item
                int menuItemId;
                cout << "\nEnter Menu Item ID to delete: ";
                cin >> menuItemId; // Get the ID from the user
                if (restaurant.deleteMenuItem(menuItemId)) {
                    cout << "Menu item deleted successfully." << endl;
                } else {
                    cout << "Failed to delete menu item. Item not found." << endl;
                }
                break;
            }
            case 4: {
                // Reset the menu
                restaurant.resetMenuItems();
                cout << "Menu reset successfully." << endl;
                break;
            }
            case 5: {
                // Add a new order
                int orderId;
                cout << "\nEnter Order ID: ";
                cin >> orderId; // Get the order ID from the user

                if (restaurant.containsOrderId(orderId)) {
                    // Check for duplicate order ID before adding
                    cout << "Failed to add order. ID already exists in active orders." << endl;
                } else {
                    Order newOrder(orderId); // Create a new order
                    int addMore;
                    do {
                        int menuItemId, quantity;
                        cout << "\nEnter Menu Item ID: ";
                        cin >> menuItemId; // Get the menu item ID
                        cout << "Enter Quantity: ";
                        cin >> quantity;   // Get the quantity

                        try {
                            // Try to retrieve the menu item by ID
                            MenuItem menuItem = restaurant.getMenuItems().getItemById(menuItemId);
                            newOrder.addItem(OrderItem(menuItem, quantity)); // Add the item to the order
                            cout << "Item added to the order." << endl;
                        } catch (const runtime_error& e) {
                            cerr << "Error: Menu Item with ID " << menuItemId << " not found." << endl;
                        }

                        cout << "Add another item to this order? (1-Yes, 0-No): ";
                        cin >> addMore; // Ask user if they want to add more items
                    } while (addMore == 1);

                    restaurant.addOrder(newOrder); // Add the order to the restaurant system
                    cout << "Order added successfully." << endl;
                }
                break;
            }
            case 6: {
                // Complete the first order in the queue
                cout << "\nCompleting an order..." << endl;
                restaurant.completeOrder();
                cout << "Order completed successfully." << endl;
                break;
            }
            case 7: {
                // Display all active and completed orders
                cout << "\nActive and Completed Orders:" << endl;
                restaurant.displayOrders();
                break;
            }
            case 8: {
                // Cancel an order by ID
                int orderId;
                cout << "\nEnter Order ID to cancel: ";
                cin >> orderId; // Get the order ID
                if (!restaurant.cancelOrder(orderId)) {
                    cout << "Failed to cancel the order. Order ID " << orderId << " does not exist." << endl;
                }
                break;
            }
            case 9: {
                // Display the total revenue from completed orders
                cout << "\nTotal Revenue from Completed Orders: $" << restaurant.totalRevenue() << endl;
                break;
            }
            case 10: {
                // Save all completed orders to a specified file
                string filename;
                cout << "Enter filename to save completed orders: ";
                cin >> filename; // Get the filename from the user
                if (restaurant.saveOrdersToFile(filename)) {
                    cout << "Orders saved successfully." << endl;
                } else {
                    cout << "Failed to save orders." << endl;
                }
                break;
            }
            case 11: {
                // Exit the program
                cout << "\nExiting the system. Goodbye!" << endl;
                break;
            }
            default:
                // Handle invalid menu option entries
                cout << "\nInvalid choice. Please try again." << endl;
        }
    } while (choice != 11); // Continue until user chooses to exit

    return 0;
}
