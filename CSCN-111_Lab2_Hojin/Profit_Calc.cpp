/*
===========================================================================
Hojin Lee
Date: 9/4/2025
Course: CSCN 111-005
Introduction to C++ Computer Program

This program provides a company description of the product
that the user can purchase, with a calculator that provides:
 - the total cost of the order.
 - the dollar amount of sales tax using a rate of 5%.
 - the final cost of the purchase plus sales tax.
===========================================================================
*/

// Preprocessor Libraries
#include <iostream>

using namespace std;

int main() {
    //Introduction and Description
    cout << "= = = = = = = = = = = = = = = = = = = =" << endl;
    cout << "    Welcome to Jin's Gimbab House!" << endl;
    cout << "= = = = = = = = = = = = = = = = = = = =" << endl;
    cout << "We provide variety of Korean foods, " << endl;
    cout << "and we specialize in fresh, delicious Korean Original Gimbab. " << endl;
    cout << "This program will calculate your final bill including tax." << endl << endl;

    //Variables
    int quantity;
    double price;
    const double taxRate = 0.05;
    double totalCost, salesTax, finalCost;

    //User Input
    cout << "Enter the price per roll: $";
    cin >> price;
    cout << "How many rolls do you want to purchase? >> ";
    cin >> quantity;

    //Calculations
    totalCost = price * quantity;
    salesTax = totalCost * taxRate;
    finalCost = totalCost + salesTax;

    //Receipt Output
    cout << "\nFINAL BILL" << endl;
    cout << "==========================================" << endl;
    cout << "Rolls:      " << quantity << endl;
    cout << "x cost:    $" << price << endl;
    cout << "------------------------------------------" << endl;
    cout << "Subtotal:  $" << totalCost << endl;
    cout << "+ Tax:     $" << salesTax << endl;
    cout << "------------------------------------------" << endl;
    cout << "Total:     $" << finalCost << endl;

    cout << "\nThank you for your interest in Jin's Gimbab House!";
    return 0;





}