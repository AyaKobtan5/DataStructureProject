/* Queue.hpp contains the declaration of class Queue.
   Basic operations:
     Default constructor: Initializes an empty queue.
     Destructor: Deallocates all nodes in the queue.
     Copy constructor: Creates a deep copy of another queue.
     Assignment operator: Performs a deep copy of another queue.
     getSize: Returns the current number of elements in the queue.
     isEmpty: Checks if the queue is empty.
     enqueue: Adds a new element to the end of the queue.
     dequeue: Removes the front element from the queue.
     front: Retrieves the front element of the queue without removing it.
     containsId: Checks if an element with a specific ID exists in the queue.
     removeById: Removes an element by its unique ID.
     display: Outputs the elements of the queue.
---------------------------------------------------------------------------*/

#ifndef QUEUE_HPP
#define QUEUE_HPP

#include <stdexcept>
#include "Order.hpp"

using namespace std;

/**
 * @class Queue
 * @brief A linked-list-based implementation of a queue data structure.
 *
 * Represents a queue using a singly linked list. It supports basic queue operations
 * such as enqueue, dequeue, checking the front element, and checking if the queue is empty.
 * The queue adheres to the FIFO (First In, First Out) principle.
 */
class Queue {
 private:
  /***** Node Class *****/
  struct Node {
    Order data;  ///< The data element stored in the node.
    Node* next;  ///< Pointer to the next node in the queue.

    /**
     * @brief Constructs a new Node with the specified data.
     * @param data The data element to store in the node.
     * @pre None.
     * @post Node is initialized with data and next pointer set to nullptr.
     */
    Node(Order data) : data(data), next(nullptr) {}
  };

  /***** Data Members *****/
  Node* head;  ///< Pointer to the front node of the queue.
  Node* tail;  ///< Pointer to the rear node of the queue.
  int size;    ///< The current number of elements in the queue.

 public:
  /***** Function Members *****/

  Queue();
  /*------------------------------------------------------------------------
    Default constructor.

    Precondition:  None.
    Postcondition: An empty queue is created with head and tail pointers
                   set to nullptr and size set to zero.
  ------------------------------------------------------------------------*/

  ~Queue();
  /*------------------------------------------------------------------------
    Destructor.

    Precondition:  None.
    Postcondition: All nodes in the queue are deallocated, and the queue is empty.
  ------------------------------------------------------------------------*/

  Queue(const Queue& other);
  /*------------------------------------------------------------------------
    Copy constructor.

    Precondition:  None.
    Postcondition: A new queue is created that is a deep copy of `other`.
  ------------------------------------------------------------------------*/

  Queue& operator=(const Queue& other);
  /*------------------------------------------------------------------------
    Assignment operator.

    Precondition:  None.
    Postcondition: The current queue is updated to be a deep copy of `other`.
  ------------------------------------------------------------------------*/

  int getSize() const;
  /*------------------------------------------------------------------------
    Returns the current number of elements in the queue.

    Precondition:  None.
    Postcondition: Returns the size of the queue without modifying it.
  ------------------------------------------------------------------------*/

  bool isEmpty() const;
  /*------------------------------------------------------------------------
    Checks if the queue is empty.

    Precondition:  None.
    Postcondition: Returns true if the queue is empty, otherwise false.
  ------------------------------------------------------------------------*/

  void enqueue(const Order& data);
  /*------------------------------------------------------------------------
    Adds a new element to the end of the queue.

    Precondition:  None.
    Postcondition: The new element is added to the end of the queue.
                   The size of the queue is incremented by one.
  ------------------------------------------------------------------------*/

  void dequeue();
  /*------------------------------------------------------------------------
    Removes the front element from the queue.

    Precondition:  The queue must not be empty.
    Postcondition: The front element is removed, and the size of the queue
                   is decremented by one.
    Throws:        runtime_error if the queue is empty.
  ------------------------------------------------------------------------*/

  Order front() const;
  /*------------------------------------------------------------------------
    Retrieves the front element of the queue without removing it.

    Precondition:  The queue must not be empty.
    Postcondition: Returns the front element without modifying the queue.
    Throws:        runtime_error if the queue is empty.
  ------------------------------------------------------------------------*/

  Order removeById(int orderId);
  /*------------------------------------------------------------------------
    Removes an element by its unique ID.

    Precondition:  None.
    Postcondition: If an element with the specified ID is found, it is removed,
                   and the size of the queue is decremented by one. Returns true
                   if the element was removed, otherwise false.
  ------------------------------------------------------------------------*/
    
    bool containsId(int id) const;
    /*------------------------------------------------------------------------
        Check if the queue contains an order with the specified ID.

        Precondition:  None.
        Postcondition: Returns true if an order with the given ID exists in the queue,
                       otherwise false.
      ------------------------------------------------------------------------*/

  void display() const;
  /*------------------------------------------------------------------------
    Outputs the elements of the queue to standard output.

    Precondition:  None.
    Postcondition: The elements of the queue are printed in order from front
                   to rear.
  ------------------------------------------------------------------------*/
};

#endif /* QUEUE_HPP */
