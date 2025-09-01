/* OrderItem.hpp contains the declaration of class OrderItem.
   Basic operations:
     Default constructor: Constructs an empty OrderItem with default values.
     Parameterized constructor: Constructs an OrderItem using a MenuItem and quantity.
     Copy constructor: Creates a copy of an existing OrderItem object.
     Copy assignment operator: Copies the properties of one OrderItem to another.
     getQuantity: Retrieves the quantity of the OrderItem.
     setQuantity: Updates the quantity of the OrderItem.
     getTotal: Calculates the total price of the OrderItem.
     Output stream operator: Outputs a detailed description of the OrderItem.
   Notes:
     - Inherits from the MenuItem class and extends it by adding quantity and total price functionality.
     - The total price is calculated as `quantity * unit price`.
---------------------------------------------------------------------------*/

#ifndef ORDER_ITEM_HPP
#define ORDER_ITEM_HPP

#include <iostream>
#include "MenuItem.hpp"

using namespace std;

/**
 * @class OrderItem
 * @brief Represents an item within a customer's order, including quantity and total price.
 *
 * Extends the functionality of the MenuItem class by adding quantity and methods for calculating
 * the total price based on the unit price and quantity.
 */
class OrderItem : public MenuItem {
 private:
  /***** Data Members *****/
  int quantity; ///< The quantity of the menu item ordered.

 public:
  /***** Function Members *****/

  OrderItem();
  /*------------------------------------------------------------------------
    Default constructor.

    Precondition:  None.
    Postcondition: An OrderItem is initialized with default MenuItem properties
                   and quantity set to 0.
  ------------------------------------------------------------------------*/

  OrderItem(const MenuItem& item, int quantity);
  /*------------------------------------------------------------------------
    Parameterized constructor.

    Precondition:  `quantity` should be greater than or equal to 0.
    Postcondition: An OrderItem is initialized with properties copied from
                   the specified MenuItem and the given quantity.
  ------------------------------------------------------------------------*/

  OrderItem(const OrderItem& right);
  /*------------------------------------------------------------------------
    Copy constructor.

    Precondition:  None.
    Postcondition: A new OrderItem object is created as a copy of the specified
                   OrderItem object.
  ------------------------------------------------------------------------*/

  OrderItem& operator=(const OrderItem& right);
  /*------------------------------------------------------------------------
    Copy assignment operator.

    Precondition:  None.
    Postcondition: The properties of this OrderItem are updated to match those
                   of the specified OrderItem.
  ------------------------------------------------------------------------*/

  int getQuantity() const;
  /*------------------------------------------------------------------------
    Retrieve the quantity of the OrderItem.

    Precondition:  None.
    Postcondition: Returns the current quantity of the OrderItem.
  ------------------------------------------------------------------------*/

  void setQuantity(int quantity);
  /*------------------------------------------------------------------------
    Update the quantity of the OrderItem.

    Precondition:  `quantity` should be greater than or equal to 0.
    Postcondition: The quantity of the OrderItem is updated to the specified
                   value.
  ------------------------------------------------------------------------*/

  double getTotal() const;
  /*------------------------------------------------------------------------
    Calculate the total price of the OrderItem.

    Precondition:  None.
    Postcondition: Returns the total price of the OrderItem as the product of
                   its quantity and unit price.
  ------------------------------------------------------------------------*/

  friend ostream& operator<<(ostream& os, const OrderItem& item);
  /*------------------------------------------------------------------------
    Output a detailed description of the OrderItem.

    Precondition:  The output stream is open.
    Postcondition: A formatted description of the OrderItem, including its
                   name, quantity, unit price, and total price, is written
                   to the output stream.
  ------------------------------------------------------------------------*/
};

#endif /* ORDER_ITEM_HPP */
