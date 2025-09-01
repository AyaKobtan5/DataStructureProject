/* Order.hpp contains the declaration of class Order.
   Basic operations:
     Default constructor: Constructs an empty order with default attributes.
     Parameterized constructor: Constructs an order with a specific ID.
     getId: Retrieves the ID of the order.
     getItems: Retrieve the list of items in the order
     setId: Updates the ID of the order.
     getTotal: Retrieves the total cost of the order.
     getStatus: Retrieves the current status of the order.
     setStatus: Updates the status of the order.
     calculate: Computes the total cost of the order.
     addItem: Adds an item to the order and updates the total cost.
     Output stream operator: Outputs a formatted description of the order.
   Notes:
     - The class includes a dynamic list of items (`OrderItemsList`) to manage the order's content.
     - Total cost is automatically recalculated whenever items are added.
---------------------------------------------------------------------------*/

#ifndef ORDER_HPP
#define ORDER_HPP

#include "OrderItemsList.hpp"
#include "OrderItem.hpp"
#include <string>
#include <iostream>

using namespace std;

/**
 * @class Order
 * @brief Represents a customer's order, managing items, totals, and status.
 *
 * This class encapsulates the details of a customer's order, including its ID, the list of items,
 * the total cost, and the current status. It provides methods to add items, calculate totals, and
 * manage the order's status.
 */
class Order {
 private:
  /***** Data Members *****/
  int id;             ///< Unique identifier for the order.
  OrderItemsList items;  ///< List of items in the order.
  double total;       ///< Total cost of the order.
  string status;      ///< Current status of the order (e.g., "PENDING", "COMPLETED").

 public:
  /***** Function Members *****/

  Order();
  /*------------------------------------------------------------------------
    Default constructor.

    Precondition:  None.
    Postcondition: An order is initialized with ID 0, status "PENDING",
                   and total cost 0.0.
  ------------------------------------------------------------------------*/

  Order(int id);
  /*------------------------------------------------------------------------
    Constructor with specified ID.

    Precondition:  None.
    Postcondition: An order is initialized with the specified ID, status
                   "PENDING", and total cost 0.0.
  ------------------------------------------------------------------------*/

  int getId() const;
  /*------------------------------------------------------------------------
    Retrieve the ID of the order.

    Precondition:  None.
    Postcondition: Returns the current ID of the order.
  ------------------------------------------------------------------------*/

  void setId(int id);
  /*------------------------------------------------------------------------
    Update the ID of the order.

    Precondition:  `id` should be positive.
    Postcondition: The order's ID is updated to the specified value.
  ------------------------------------------------------------------------*/

  double getTotal() const;
  /*------------------------------------------------------------------------
    Retrieve the total cost of the order.

    Precondition:  None.
    Postcondition: Returns the total cost of the order.
  ------------------------------------------------------------------------*/

  string getStatus() const;
  /*------------------------------------------------------------------------
    Retrieve the current status of the order.

    Precondition:  None.
    Postcondition: Returns the order's status as a string.
  ------------------------------------------------------------------------*/
    
    const OrderItemsList& getItems() const;
    /*------------------------------------------------------------------------
        Retrieve the list of items in the order.

        Precondition:  None.
        Postcondition: Returns a constant reference to the OrderItemsList.
    ------------------------------------------------------------------------*/

  void setStatus(const string& status);
  /*------------------------------------------------------------------------
    Update the status of the order.

    Precondition:  None.
    Postcondition: The order's status is updated to the specified value.
  ------------------------------------------------------------------------*/

  void calculate();
  /*------------------------------------------------------------------------
    Calculate the total cost of the order.

    Precondition:  None.
    Postcondition: The total cost of the order is updated to reflect the
                   sum of the prices of all items in the order.
  ------------------------------------------------------------------------*/

  void addItem(const OrderItem& item);
  /*------------------------------------------------------------------------
    Add an item to the order.

    Precondition:  None.
    Postcondition: The specified item is added to the order, and the total
                   cost is recalculated.
  ------------------------------------------------------------------------*/

  friend ostream& operator<<(ostream& os, const Order& order);
  /*------------------------------------------------------------------------
    Output a detailed description of the order.

    Precondition:  The output stream is open.
    Postcondition: A formatted description of the order is written to the
                   output stream.
  ------------------------------------------------------------------------*/
};

#endif // ORDER_HPP
