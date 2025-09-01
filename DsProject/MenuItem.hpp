/* MenuItem.hpp contains the declaration of class MenuItem.
   Basic operations:
     Default constructor: Initializes a menu item with default values
     Parameterized constructor: Initializes a menu item with specified values
     Accessors (getId, getName, getDescription, getPrice): Retrieve item attributes
     Mutators (setId, setName, setDescription, setPrice): Modify item attributes
     Equality operator (==): Compare two menu items for equality
     Input/output operators (<<, >>): Stream input/output for menu items
   Note: MenuItem instances are used to represent items in a restaurant menu.
---------------------------------------------------------------------------*/

#ifndef MENU_ITEM_HPP
#define MENU_ITEM_HPP

#include <iostream>
#include <string>

using namespace std;

class MenuItem {
 public:
  /***** Function Members *****/

  MenuItem();
  /*------------------------------------------------------------------------
    Default constructor.

    Precondition:  None.
    Postcondition: A menu item with default values is created:
                   - ID = 0
                   - Name = "item"
                   - Description = "description"
                   - Price = 0.0
  ------------------------------------------------------------------------*/

  MenuItem(int id, const string& name, const string& description, double price);
  /*------------------------------------------------------------------------
    Parameterized constructor.

    Precondition:  None.
    Postcondition: A menu item is created with the specified ID, name,
                   description, and price.
  ------------------------------------------------------------------------*/

  int getId() const;
  /*------------------------------------------------------------------------
    Retrieve the ID of the menu item.

    Precondition:  None.
    Postcondition: Returns the ID of the menu item.
  ------------------------------------------------------------------------*/

  void setId(int id);
  /*------------------------------------------------------------------------
    Set the ID of the menu item.

    Precondition:  None.
    Postcondition: The ID of the menu item is updated.
  ------------------------------------------------------------------------*/

  string getName() const;
  /*------------------------------------------------------------------------
    Retrieve the name of the menu item.

    Precondition:  None.
    Postcondition: Returns the name of the menu item.
  ------------------------------------------------------------------------*/

  void setName(const string& name);
  /*------------------------------------------------------------------------
    Set the name of the menu item.

    Precondition:  None.
    Postcondition: The name of the menu item is updated.
  ------------------------------------------------------------------------*/

  string getDescription() const;
  /*------------------------------------------------------------------------
    Retrieve the description of the menu item.

    Precondition:  None.
    Postcondition: Returns the description of the menu item.
  ------------------------------------------------------------------------*/

  void setDescription(const string& description);
  /*------------------------------------------------------------------------
    Set the description of the menu item.

    Precondition:  None.
    Postcondition: The description of the menu item is updated.
  ------------------------------------------------------------------------*/

  double getPrice() const;
  /*------------------------------------------------------------------------
    Retrieve the price of the menu item.

    Precondition:  None.
    Postcondition: Returns the price of the menu item.
  ------------------------------------------------------------------------*/

  void setPrice(double price);
  /*------------------------------------------------------------------------
    Set the price of the menu item.

    Precondition:  None.
    Postcondition: The price of the menu item is updated.
  ------------------------------------------------------------------------*/

  bool operator==(const MenuItem& right) const;
  /*------------------------------------------------------------------------
    Compare two menu items for equality.

    Precondition:  None.
    Postcondition: Returns true if the ID, name, description, and price
                   of both menu items are equal; false otherwise.
  ------------------------------------------------------------------------*/

  friend ostream& operator<<(ostream& os, const MenuItem& item);
  /*------------------------------------------------------------------------
    Output the menu item to an output stream.

    Precondition:  os is an open output stream.
    Postcondition: The menu item's attributes are written to os in a formatted way.
  ------------------------------------------------------------------------*/

  friend istream& operator>>(istream& is, MenuItem& item);
  /*------------------------------------------------------------------------
    Input the menu item from an input stream.

    Precondition:  is is an open input stream.
    Postcondition: The menu item's attributes are read from is.
  ------------------------------------------------------------------------*/

 private:
  /***** Data Members *****/

  int id;              // Unique identifier for the menu item.
  string name;         // Name of the menu item.
  string description;  // Description of the menu item.
  double price;        // Price of the menu item.

}; // end of class MenuItem

#endif /* MENU_ITEM_HPP */
