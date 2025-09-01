/* MenuItemList.hpp contains the declaration of class MenuItemList.
   Basic operations:
     Constructor: Constructs an empty list
     Destructor: Deallocates all memory associated with the list
     Copy constructor: Creates a deep copy of another MenuItemList
     Copy assignment operator: Assigns the state of one MenuItemList to another
     addItem: Adds a MenuItem to the list
     deleteItemById: Deletes a MenuItem by its ID
     getItemById: Retrieves a MenuItem by its ID
     clear: Clears all items from the list
     display: Displays all items in the list
     containsId: Checks if a MenuItem with a specific ID exists in the list
     getSize: Returns the number of items in the list
   Private utility:
     resize: Doubles the capacity of the list when needed
   Note: The class uses dynamic memory allocation for storage.
---------------------------------------------------------------------------*/
#ifndef MENU_ITEM_LIST_HPP
#define MENU_ITEM_LIST_HPP

#include "MenuItem.hpp"
#include <iostream>
#include <stdexcept>

using namespace std;

class MenuItemList {
 public:
  /***** Function Members *****/

  MenuItemList();
  /*------------------------------------------------------------------------
    Default constructor.

    Precondition:  None.
    Postcondition: An empty list is created with a default initial capacity.
  ------------------------------------------------------------------------*/

  ~MenuItemList();
  /*------------------------------------------------------------------------
    Destructor.

    Precondition:  None.
    Postcondition: All dynamically allocated memory for the list is deallocated.
  ------------------------------------------------------------------------*/

  MenuItemList(const MenuItemList& other);
  /*------------------------------------------------------------------------
    Copy constructor.

    Precondition:  None.
    Postcondition: A deep copy of another MenuItemList is created.
  ------------------------------------------------------------------------*/

  MenuItemList& operator=(const MenuItemList& other);
  /*------------------------------------------------------------------------
    Copy assignment operator.

    Precondition:  None.
    Postcondition: This list is assigned a deep copy of another MenuItemList.
  ------------------------------------------------------------------------*/

  void addItem(const MenuItem& item);
  /*------------------------------------------------------------------------
    Add a MenuItem to the list.

    Precondition:  None.
    Postcondition: The item is added to the list, resizing if necessary.
  ------------------------------------------------------------------------*/

  bool deleteItemById(int id);
  /*------------------------------------------------------------------------
    Delete a MenuItem by its ID.

    Precondition:  None.
    Postcondition: If an item with the given ID is found, it is removed, and
                   the list is compacted. Returns true if successful, false
                   otherwise.
  ------------------------------------------------------------------------*/

  MenuItem getItemById(int id) const;
  /*------------------------------------------------------------------------
    Retrieve a MenuItem by its ID.

    Precondition:  The list must contain an item with the specified ID.
    Postcondition: Returns the item with the specified ID.
                   Throws std::out_of_range if no such item exists.
  ------------------------------------------------------------------------*/

  void clear();
  /*------------------------------------------------------------------------
    Clear all items from the list.

    Precondition:  None.
    Postcondition: The list becomes empty, and all items are destroyed.
  ------------------------------------------------------------------------*/

  void display() const;
  /*------------------------------------------------------------------------
    Display all items in the list.

    Precondition:  None.
    Postcondition: All items are output to the standard output, one per line.
  ------------------------------------------------------------------------*/
    
 bool containsId(int id) const;
    /*------------------------------------------------------------------------
        Check if the list contains a menu item with the specified ID.

        Precondition:  None.
        Postcondition: Returns true if an item with the given ID exists in the list,
                       otherwise false.
      ------------------------------------------------------------------------*/

  int getSize() const;
  /*------------------------------------------------------------------------
    Retrieve the number of items in the list.

    Precondition:  None.
    Postcondition: Returns the number of items currently in the list.
  ------------------------------------------------------------------------*/

 private:
  /***** Data Members *****/

  MenuItem* items;  // Dynamic array of MenuItem objects.
  int size;         // Number of items currently in the list.
  int capacity;     // Current capacity of the dynamic array.

  /***** Private Function Members *****/

  void resize();
  /*------------------------------------------------------------------------
    Resize the dynamic array when the current capacity is reached.

    Precondition:  None.
    Postcondition: The capacity of the array is doubled, and all existing
                   items are copied to the new array.
  ------------------------------------------------------------------------*/
};

#endif /* MENU_ITEM_LIST_HPP */
