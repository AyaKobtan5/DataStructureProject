/* Restaurant.hpp contains the declaration of class RestaurantSystem.
   Basic operations:
     Constructor: Initializes a new instance of the restaurant system.
     addMenuItem: Adds a new menu item to the system.
     deleteMenuItem: Deletes a menu item by its ID.
     resetMenuItems: Clears all menu items.
     displayMenuItems: Displays all menu items.
     addOrder: Adds a new order to the system.
     completeOrder: Completes the first order in the active orders queue.
     cancelOrder: Cancels an order by its ID and removes it from the active queue.
     containsOrderId: Checks if an order with the given ID exists in the active orders queue.
     displayOrders: Displays all active and completed orders.
     totalRevenue: Calculates the total revenue from completed orders.
     initialize: Initializes menu items from a file.
     saveMenuToFile: Saves the current state of the menu to a file.
     saveOrdersToFile: Saves completed orders to a specified file.
   Private utility functions:
     initializeMenu: Initializes the menu from a specified file.
     loadMenuFromFile: Loads menu items from a file.
---------------------------------------------------------------------------*/

#ifndef RESTAURANT_HPP
#define RESTAURANT_HPP

#include <string>
#include "Queue.hpp"
#include "Stack.hpp"
#include "MenuItemList.hpp"
#include "Order.hpp"
#include "OrderItemsList.hpp"

using namespace std;

/**
 * @class RestaurantSystem
 * @brief Manages restaurant operations including menu and order processing.
 *
 * This system handles menu management, active orders in a queue,
 * and completed/cancelled orders in stacks. It also supports operations
 * for file I/O to persist menu and order data.
 */
class RestaurantSystem {
 private:
  MenuItemList menuItems;        ///< List of menu items available in the restaurant.
  OrderItemsList orderItems;     ///< List of order items.
  Queue activeOrders;            ///< Queue of orders currently being processed.
  Stack completedOrders;         ///< Stack of orders that have been completed.
  Stack cancelledOrders;         ///< Stack of orders that have been cancelled.
  int nextMenuItemId = 1;        ///< Tracks the next ID for auto-incrementing menu items.
  int nextOrderId = 1;           ///< Tracks the next ID for auto-incrementing orders.
  
/**
 * @brief Initializes the menu from a specified file.
   * @param filename The name of the file to load menu items from.
   * @return True if the menu was successfully initialized, false otherwise.
   * @pre The file must exist and be accessible.
   * @post Menu items are loaded into the menuItems list.
   */
  bool initializeMenu(const string& filename);

 public:
  /**
   * @brief Constructor.
   * Initializes a new instance of the RestaurantSystem.
   * @pre None.
   * @post The system is initialized with an empty menu, active orders queue,
   *       completed orders stack, and cancelled orders stack.
   */
  RestaurantSystem();

  /**
   * @brief Adds a new menu item to the system.
   * @param item The MenuItem to be added.
   * @pre None.
   * @post The menu item is added to the menuItems list.
   */
  void addMenuItem(const MenuItem& item);

  /**
   * @brief Deletes a menu item by its ID.
   * @param id The ID of the menu item to delete.
   * @return True if the item was successfully deleted, false otherwise.
   * @pre The menuItems list must not be empty.
   * @post The menu item with the specified ID is removed from the menuItems list.
   */
  bool deleteMenuItem(int id);

  /**
   * @brief Resets the list of menu items to empty.
   * @pre None.
   * @post The menuItems list is cleared.
   */
  void resetMenuItems();

  /**
   * @brief Displays all menu items in the system.
   * @pre None.
   * @post The menu items are output to the standard output.
   */
  void displayMenuItems() const;

  /**
   * @brief Adds a new order to the system.
   * @param order The Order to be added.
   * @pre The menuItems list must contain the items being ordered.
   * @post The order is added to the activeOrders queue.
   */
  void addOrder(const Order& order);

  /**
   * @brief Completes the first order in the active orders queue.
   * Moves the completed order to the completedOrders stack.
   * @pre The activeOrders queue must not be empty.
   * @post The first order in the queue is marked as completed and moved to the stack.
   */
  void completeOrder();

  /**
   * @brief Cancels an order by its ID and moves it to the cancelled orders stack.
   * @param orderId The ID of the order to cancel.
   * @return True if the order was successfully cancelled, false otherwise.
   * @pre The order must exist in the activeOrders queue.
   * @post The order is removed from the active queue and added to the cancelled stack.
   */
  bool cancelOrder(int orderId);

  /**
   * @brief Displays all active and completed orders.
   * @pre None.
   * @post All active and completed orders are output to the standard output.
   */
  void displayOrders() const;

  /**
   * @brief Getter for the list of menu items.
   * @return A constant reference to the MenuItemList.
   * @pre None.
   * @post Returns a constant reference to the menuItems list.
   */
  const MenuItemList& getMenuItems() const;

  /**
   * @brief Calculates and returns the total revenue from completed orders.
   * @return The total revenue as a double.
   * @pre None.
   * @post Returns the total revenue accumulated from completed orders.
   */
  double totalRevenue() const;

  /**
   * @brief Initializes the system with menu items from a file.
   * @param menuFile The filename from which to load menu items.
   * @return True if the menu was initialized successfully, false otherwise.
   * @pre The file must exist and be accessible.
   * @post The system's menuItems list is populated with items from the file.
   */
  bool initialize(const string& menuFile);

  /**
   * @brief Saves the current state of the menu to a file.
   * @param filename The name of the file to save the menu items to.
   * @return True if the menu was saved successfully, false otherwise.
   * @pre None.
   * @post The current state of the menu is written to the file.
   */
  bool saveMenuToFile(const string& filename);
    
    /**
     * @brief Checks if an order with the specified ID exists in the active orders.
     * @param orderId The ID of the order to search for.
     * @return True if an order with the given ID exists, false otherwise.
     */
  bool containsOrderId(int orderId) const;

  /**
   * @brief Saves completed orders to a specified file.
   * @param filename The name of the file to save completed orders to.
   * @return True if the orders were saved successfully, false otherwise.
   * @pre None.
   * @post The completed orders are written to the file.
   */
  bool saveOrdersToFile(const string& filename);
};

#endif /* RESTAURANT_HPP */
