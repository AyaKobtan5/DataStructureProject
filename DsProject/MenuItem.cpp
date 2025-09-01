#include "MenuItem.hpp"
using namespace std;

// Constructs a MenuItem with default values.
MenuItem::MenuItem() : id(0), name("item"), description("description"), price(0.0) {}

// Constructs a MenuItem with specified values.
MenuItem::MenuItem(int id, const string& name, const string& description, double price)
    : id(id), name(name), description(description), price(price) {}

// Returns the ID of the MenuItem.
int MenuItem::getId() const {
    return id;  // Accessor for the menu item ID.
}

// Sets a new ID for the MenuItem.
void MenuItem::setId(int id) {
    this->id = id;  // Mutator for the menu item ID.
}

// Returns the name of the MenuItem.
string MenuItem::getName() const {
    return name;  // Accessor for the menu item name.
}

// Sets a new name for the MenuItem.
void MenuItem::setName(const string& name) {
    this->name = name;  // Mutator for the menu item name.
}

// Returns the description of the MenuItem.
string MenuItem::getDescription() const {
    return description;  // Accessor for the menu item description.
}

// Sets a new description for the MenuItem.
void MenuItem::setDescription(const string& description) {
    this->description = description;  // Mutator for the menu item description.
}

// Returns the price of the MenuItem.
double MenuItem::getPrice() const {
    return price;  // Accessor for the menu item price.
}

// Sets a new price for the MenuItem.
void MenuItem::setPrice(double price) {
    this->price = price;  // Mutator for the menu item price.
}

// Compares two MenuItem objects for equality.
bool MenuItem::operator==(const MenuItem& right) const {
    return id == right.id && name == right.name && description == right.description && price == right.price;
    // Compares all fields of two MenuItem objects.
}

// Inserts MenuItem details into an output stream.
ostream& operator<<(ostream& os, const MenuItem& item) {
    os << "ID: " << item.id << "\n"
       << "Name: " << item.name << "\n"
       << "Description: " << item.description << "\n"
       << "Price: $" << item.price;
    return os;  // Allows chaining of output stream operations.
}

// Extracts MenuItem details from an input stream.
istream& operator>>(istream& is, MenuItem& item) {
    cout << "Enter ID: ";
    is >> item.id;
    is.ignore(numeric_limits<streamsize>::max(), '\n');  // Ignores the rest of the line after reading an integer.

    cout << "Enter Name: ";
    getline(is, item.name);  // Reads the name including spaces.

    cout << "Enter Description: ";
    getline(is, item.description);  // Reads the description including spaces.

    cout << "Enter Price: ";
    is >> item.price;
    return is;  // Allows chaining of input stream operations.
}
