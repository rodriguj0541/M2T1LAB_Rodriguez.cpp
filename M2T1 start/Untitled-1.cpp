// M2T1 – Product Sale 
// Josue Rodriguez
// 26 September 2025
// Simple checkout program

#include <iostream>
using namespace std;

int main() {
    // Set up variables
    string first_name, last_name, full_name;     // holds customer name
    string product = "apples";                   // change if you want a different product
    double cost_each = 0.99;                     // price per item
    int quantity;                                // how many items the customer wants
    double total_cost;                           

    // Greet the customer
    cout << "Welcome to our " << product << " store!" << endl;

    // Get the customer's first and last name
    cout << "Please enter your first name: ";
    cin >> first_name;
    cout << "Please enter your last name: ";
    cin >> last_name;
    full_name = first_name + " " + last_name;

    // Ask how many items they'd like to purchase
    cout << "How many " << product << " would you like to buy? ";
    cin >> quantity;

    // Calculate total price
    total_cost = quantity * cost_each;

    // Display the result
    cout << "\nThank you, " << full_name << "!" << endl;
    cout << "You are buying " << quantity << " " << product << " at $"
         << cost_each << " each." << endl;
    cout << "Your total cost is $" << total_cost << endl;

    return 0; // no errors
}
