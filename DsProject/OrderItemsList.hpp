/* OrderItemsList.hpp contains the declaration of class OrderItemsList.
   Basic operations:
     Default constructor: Initializes an empty list with default capacity.
     Constructor with capacity: Initializes an empty list with specified capacity.
     Destructor: Deallocates the dynamically allocated array.
     Copy constructor: Creates a deep copy of another list.
     Assignment operator: Replaces the list's contents with another list.
     getSize: Returns the number of items in the list.
     isEmpty: Checks if the list is empty.
     addItem: Adds a new item to the list, resizing if necessary.
     getItemById: Retrieves an OrderItem by its unique ID.
     getItemByIndex: Retrieves an OrderItem by its index.
     deleteItemById: Deletes an item by its unique ID.
     clear: Removes all items from the list.
     display: Outputs all items in the list to standard output.
   Private utility helper:
     resize: Doubles the capacity of the array when needed.
---------------------------------------------------------------------------*/

#ifndef ORDER_ITEMS_LIST_HPP
#define ORDER_ITEMS_LIST_HPP

#include <iostream>
#include <stdexcept>
#include "OrderItem.hpp"

using namespace std;

/**
 * @class OrderItemsList
 * @brief Manages a dynamic array of OrderItem objects for an order.
 *
 * This class provides functionality to store and manage OrderItem objects, including dynamic resizing,
 * item addition and deletion, and retrieval by ID or index. The array automatically resizes when full.
 */
class OrderItemsList {
 private:
  /***** Data Members *****/
  int size;           ///< Number of elements currently in the list.
  int capacity;       ///< Maximum number of elements the array can hold.
  OrderItem* array;   ///< Dynamically allocated array of OrderItem objects.

  /***** Private Function Members *****/
  void resize();
  /*------------------------------------------------------------------------
    Resizes the array to double its current capacity.

    Precondition:  The array is full.
    Postcondition: The capacity of the array is doubled, and all existing
                   items are copied to the new array.
  ------------------------------------------------------------------------*/

 public:
  /***** Function Members *****/

  OrderItemsList();
  /*------------------------------------------------------------------------
    Default constructor.

    Precondition:  None.
    Postcondition: An empty list with a default capacity of 10 is created.
  ------------------------------------------------------------------------*/

  explicit OrderItemsList(int capacity);
  /*------------------------------------------------------------------------
    Constructor with specified capacity.

    Precondition:  `capacity` should be a positive integer.
    Postcondition: A list with the specified initial capacity is created.
  ------------------------------------------------------------------------*/

  ~OrderItemsList();
  /*------------------------------------------------------------------------
    Destructor.

    Precondition:  None.
    Postcondition: The dynamically allocated array is deallocated, and the
                   list is cleared.
  ------------------------------------------------------------------------*/

  OrderItemsList(const OrderItemsList& other);
  /*------------------------------------------------------------------------
    Copy constructor.

    Precondition:  None.
    Postcondition: A new list is created as a deep copy of the specified list.
  ------------------------------------------------------------------------*/

  OrderItemsList& operator=(const OrderItemsList& other);
  /*------------------------------------------------------------------------
    Assignment operator.

    Precondition:  None.
    Postcondition: This list's current contents are replaced with a deep copy
                   of the specified list.
  ------------------------------------------------------------------------*/

  int getSize() const;
  /*------------------------------------------------------------------------
    Returns the number of items in the list.

    Precondition:  None.
    Postcondition: The size of the list is returned without modifying the list.
  ------------------------------------------------------------------------*/

  bool isEmpty() const;
  /*------------------------------------------------------------------------
    Checks if the list is empty.

    Precondition:  None.
    Postcondition: Returns true if the list is empty; otherwise, returns false.
  ------------------------------------------------------------------------*/

  void addItem(const OrderItem& item);
  /*------------------------------------------------------------------------
    Adds a new item to the list.

    Precondition:  None.
    Postcondition: The item is added to the end of the list. If the array is
                   full, it is resized.
  ------------------------------------------------------------------------*/

  OrderItem getItemById(int id) const;
  /*------------------------------------------------------------------------
    Retrieves an OrderItem by its unique ID.

    Precondition:  None.
    Postcondition: Returns the requested item without modifying the list.
                   Throws a runtime_error if no item with the given ID is found.
  ------------------------------------------------------------------------*/

  OrderItem getItemByIndex(int index) const;
  /*------------------------------------------------------------------------
    Retrieves an OrderItem by its index.

    Precondition:  `index` must be within bounds (0 <= index < size).
    Postcondition: Returns the requested item without modifying the list.
                   Throws an out_of_range exception if the index is invalid.
  ------------------------------------------------------------------------*/

  bool deleteItemById(int id);
  /*------------------------------------------------------------------------
    Deletes an item by its unique ID.

    Precondition:  None.
    Postcondition: If the item is found, it is deleted, the remaining items
                   are shifted, and the size is decreased by one. Returns true
                   if the item was deleted, otherwise returns false.
  ------------------------------------------------------------------------*/

  void clear();
  /*------------------------------------------------------------------------
    Clears all items from the list.

    Precondition:  None.
    Postcondition: All items are removed, and the list is reset to its initial
                   capacity.
  ------------------------------------------------------------------------*/

  void display() const;
  /*------------------------------------------------------------------------
    Displays all items in the list.

    Precondition:  None.
    Postcondition: The items in the list are output to the standard output,
                   one per line.
  ------------------------------------------------------------------------*/
};

#endif /* ORDER_ITEMS_LIST_HPP */
