/* DynamicArrayList.hpp contains the declaration of class DynamicArrayList.
   Basic operations:
     Constructor: Constructs an empty DynamicArrayList with optional initial capacity
     isEmpty:     Checks if the list is empty
     getSize:     Retrieves the current number of elements in the list
     getCapacity: Retrieves the current capacity of the list
     addItem:     Adds an item to the end of the list
     getItem:     Retrieves an item at a specific index
     deleteItem:  Deletes an item at a specific index
     clear:       Clears all items from the list
     display:     Displays the contents of the list
   Private utility helper operations:
     resize:      Resizes the internal array when capacity is reached
   Other operations:
     Destructor
     Copy constructor
     Assignment operator
     Equality operators (== and !=)
     Output operator (<<)
   Note: Execution terminates if memory isn't available for a new array.
---------------------------------------------------------------------------*/

#ifndef DYNAMIC_ARRAY_LIST_HPP
#define DYNAMIC_ARRAY_LIST_HPP

#include <iostream>
#include <stdexcept>

using namespace std;

class DynamicArrayList {
 public:
  /***** Function Members *****/

  DynamicArrayList();
  /*------------------------------------------------------------------------
    Construct an empty DynamicArrayList with default capacity.

    Precondition:  None.
    Postcondition: An empty list with default capacity has been constructed.
  ------------------------------------------------------------------------*/

  DynamicArrayList(int initialCapacity);
  /*------------------------------------------------------------------------
    Construct an empty DynamicArrayList with a specified initial capacity.

    Precondition:  initialCapacity > 0.
    Postcondition: An empty list with capacity initialCapacity has been constructed.
  ------------------------------------------------------------------------*/

  ~DynamicArrayList();
  /*------------------------------------------------------------------------
    Destructor.

    Precondition:  None.
    Postcondition: The list has been destroyed, and its memory deallocated.
  ------------------------------------------------------------------------*/

  DynamicArrayList(const DynamicArrayList& other);
  /*------------------------------------------------------------------------
    Copy constructor.

    Precondition:  other is a valid DynamicArrayList.
    Postcondition: A new DynamicArrayList has been constructed as a copy of other.
  ------------------------------------------------------------------------*/

  DynamicArrayList& operator=(const DynamicArrayList& other);
  /*------------------------------------------------------------------------
    Assignment operator.

    Precondition:  other is a valid DynamicArrayList.
    Postcondition: This list becomes a copy of other.
  ------------------------------------------------------------------------*/

  bool isEmpty() const;
  /*------------------------------------------------------------------------
    Check if the list is empty.

    Precondition:  None.
    Postcondition: Returns true if the list is empty, false otherwise.
  ------------------------------------------------------------------------*/

  int getSize() const;
  /*------------------------------------------------------------------------
    Retrieve the current number of elements in the list.

    Precondition:  None.
    Postcondition: Returns the number of items in the list.
  ------------------------------------------------------------------------*/

  int getCapacity() const;
  /*------------------------------------------------------------------------
    Retrieve the current capacity of the list.

    Precondition:  None.
    Postcondition: Returns the maximum number of items the list can hold without resizing.
  ------------------------------------------------------------------------*/

  void addItem(int item);
  /*------------------------------------------------------------------------
    Add an item to the end of the list.

    Precondition:  None.
    Postcondition: The item is added to the end of the list.
                   If the list is full, it is resized to double its capacity.
  ------------------------------------------------------------------------*/

  int getItem(int index) const;
  /*------------------------------------------------------------------------
    Retrieve an item at a specific index.

    Precondition:  0 <= index < size.
    Postcondition: Returns the item at the given index.
                   Throws out_of_range exception if index is invalid.
  ------------------------------------------------------------------------*/

  bool deleteItem(int index);
  /*------------------------------------------------------------------------
    Delete an item at a specific index.

    Precondition:  0 <= index < size.
    Postcondition: Removes the item at the given index.
                   Returns true if successful, false otherwise.
  ------------------------------------------------------------------------*/

  void clear();
  /*------------------------------------------------------------------------
    Clear all items from the list.

    Precondition:  None.
    Postcondition: The list is empty.
  ------------------------------------------------------------------------*/

  void display() const;
  /*------------------------------------------------------------------------
    Display the contents of the list.

    Precondition:  None.
    Postcondition: The items in the list are output to the standard output.
  ------------------------------------------------------------------------*/

  bool operator==(const DynamicArrayList& other) const;
  /*------------------------------------------------------------------------
    Check if two lists are equal.

    Precondition:  Both lists must be initialized.
    Postcondition: Returns true if both lists contain the same elements in the same order.
                   Returns false otherwise.
  ------------------------------------------------------------------------*/

  bool operator!=(const DynamicArrayList& other) const;
  /*------------------------------------------------------------------------
    Check if two lists are not equal.

    Precondition:  Both lists must be initialized.
    Postcondition: Returns true if the lists contain different elements or differ in order.
                   Returns false if the lists are the same.
  ------------------------------------------------------------------------*/

  friend ostream& operator<<(ostream& os, const DynamicArrayList& list);
  /*------------------------------------------------------------------------
    Output the contents of the list to a stream.

    Precondition:  os is an open output stream.
    Postcondition: The list's items are output to os.
  ------------------------------------------------------------------------*/

 private:
  /***** Private Function Members *****/

  void resize();
  /*------------------------------------------------------------------------
    Resize the internal array to double its current capacity.

    Precondition:  None.
    Postcondition: The array's capacity is doubled.
                   Existing items are copied to the new array.
  ------------------------------------------------------------------------*/

  /***** Data Members *****/

  int* array;     // Pointer to the dynamically allocated array of integers.
  int size;       // Current number of elements in the array.
  int capacity;   // Maximum number of elements the array can hold.

}; // end of class DynamicArrayList

#endif // DYNAMIC_ARRAY_LIST_HPP
