/* Program name: productType.cpp
 * Author: Evans Ayensu Donkor
 * Date last updated: 10/28/24
 * Purpose: This program displays information about a product that is name, product ID, quantity in stock
 * price of the product and discount given
 */
#include <iostream>
#include <string>
#include "productType.h"

using namespace std;

int main() {
    // Create productType object using one of the constructors
    productType myProduct("Laptop", "Electronics", "Dell", 50, 999.99, 10.0);

    // Test setQuantitiesInStock
    myProduct.setQuantitiesInStock(30);
    cout << "Quantities in stock: " << myProduct.getQuantitiesInStock() << endl;

    // Test updateQuantitiesInStock (add inventory)
    myProduct.updateQuantitiesInStock(20);
    cout << "Quantities in stock (updateQuantitiesInStock): " << myProduct.getQuantitiesInStock() << endl;

    // Test setPrice
    myProduct.setPrice(899.99);
    cout << "Price (setPrice): " << myProduct.getPrice() << endl;

    // Test setDiscount
    myProduct.setDiscount(15.0);
    cout << "Discount (setDiscount): " << myProduct.getDiscount() << endl << endl;

    // Test set (update all attributes)
    cout << "******************" << endl << endl;

    myProduct.set("Smartphone", "Electronics", "Samsung", 100, 799.99, 5.0);
    cout << "Updated product details: " << endl;
    myProduct.print();

    return 0;
}
