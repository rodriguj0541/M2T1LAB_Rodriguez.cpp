// CSC 134
// M2T1LAB
// Rodriguez
// 9/26/25
// Simple checkout 

#include <iostream>
using namespace std;

int main() {
    // Set up all variables
    string first_name, last_name, full_name; // holds customer name
    string product = "apples";               // change to whatever you like
    double cost_each = 0.99;
    int quantity;
    double total_cost;

    // Greet the customer
    cout << "Welcome to our " << product << " store!" << endl;

    // Ask for customer's name
    cout << "What's your first name? ";
    cin >> first_name;
    cout << "What's your last name? ";
    cin >> last_name;
    full_name = first_name + " " + last_name;
    cout << "Nice to meet you, " << full_name << "!" << endl;

    // Ask how much they'd like to purchase
    cout << "How many " << product << " would you like to buy? ";
    cin >> quantity;

    // Calculate total price
    total_cost = quantity * cost_each;

    // Give the result
    cout << "\nOrder summary:" << endl;
    cout << full_name << ", you are buying " << quantity << " "
         << product << " at $" << cost_each << " each." << endl;
    cout << "Your total cost is $" << total_cost << endl;

    return 0; // no errors
}


