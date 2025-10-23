#include <string> 

using namespace std;

class productType                               
{                                               
public:
    productType();
    productType(int, double, double);
    productType(const string&, int, double, double);
    productType(const string &, const string &, const string &,
                int, double, double);     // constructors

    void set(const string &, const string &, const string &,
             int, double, double);
    // set the values of the product

    void print() const;
    // print information about the product

    void setQuantitiesInStock(int x);
    // set the quantity of product in stock to x
    void updateQuantitiesInStock(int x);
    // update the quantity of products in stock to x
    int getQuantitiesInStock() const;
    // get the quantity of products in stock
    void setPrice(double x);                    

    void setDiscount(double d);

    double getDiscount() const;
    double getPrice() const;

private:                                        
    string productName;                         
    string id;                                  
    string manufacturer;                        
    int quantitiesInStock{};
    double price{};
    double discount{};
};                                              
