#include <iostream>
#include <string>
#include <iomanip>
#include "productType.h"
using namespace std;

productType::productType() {
    productName = "";
    id = "";
    manufacturer = "";
    quantitiesInStock = 0;
    price = 0.0;
    discount = 0.0;
};
productType::productType(int num, double cost, double dis) {
    productName = "";
    id = "";
    manufacturer = "";
    if (num > 0)
        quantitiesInStock = num;
    else
        quantitiesInStock = 0;
    if (cost > 0)
        price = cost;
    else
        price = 0.0;
    if (dis > 0)
        discount = dis;
    else
        discount = 0.0;
}
productType::productType(const string&ID, int num, double cost, double dis)
{
    productName = "";
    id = ID;
    manufacturer = "";
    if (num > 0)
        quantitiesInStock = num;
    else
        quantitiesInStock = 0;
    if (cost > 0)
        price = cost;
    else
        price = 0.0;
    if (dis > 0)
        discount = dis;
    else
        discount = 0.0;
}
productType::productType(const string &ProductName, const string &ID, const string &Manufacturer,
                         const int num, const double cost, const double dis)
{
    productName = ProductName;
    id = ID;
    manufacturer = Manufacturer;
    if (num > 0)
        quantitiesInStock = num;
    else
        quantitiesInStock = 0;
    if (cost > 0)
        price = cost;
    else
        price = 0.0;
    if (dis > 0)
        discount = dis;
    else
        discount = 0.0;
}

void productType::set(const string &ProductName, const string &ID, const string &Manufacturer, const int num,
                      const double cost, const double dis)
{
    productName = ProductName;
    id = ID;
    manufacturer = Manufacturer;
    if (num > 0)
        quantitiesInStock = num;
    else
        quantitiesInStock = 0;
    if (cost > 0)
        price = cost;
    else
        price = 0.0;
    if (dis > 0)
        discount = dis;
    else
        discount = 0.0;
}

void productType::updateQuantitiesInStock(int x)
{
    quantitiesInStock = quantitiesInStock + x;

    if (quantitiesInStock < 0)
        quantitiesInStock = 0;
}
        // start of mutator functions
void productType::setQuantitiesInStock(int num) {
    if (num > 0)
        quantitiesInStock = num;
    else
        quantitiesInStock = 0;
}
void productType::setPrice(double cost) {
    if (cost > 0)
        price = cost;
    else
        price = 0.0;
}
void productType::setDiscount(double dis) {
    if (dis > 0)
        discount = dis;
    else
        discount = 0.0;
}       // end of mutator functions

        // start of accessor functions
double productType::getPrice() const {
    return price;
}
double productType::getDiscount() const {
    return discount;
}
int productType::getQuantitiesInStock() const {
    return quantitiesInStock;
}

void productType::print() const
{
    cout << "Product Name: " << productName << endl;
    cout << "ID: " << id << endl;
    cout << "Manufacturer: " << manufacturer << endl;
    cout << "Quantities in Stock: " << quantitiesInStock << endl;
    cout << "Price: " << price << endl;
    cout << "Discount: " << discount << endl;
}