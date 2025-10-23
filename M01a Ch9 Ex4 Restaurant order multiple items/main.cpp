/* Program name: main.cpp
 * Author: Evans Ayensu Donkor
 * Last date updated: 10/28/24
 * Purpose: Prints out a menu of a restaurant and calculate the billing amount.
*/
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

const int NO_OF_ITEMS = 8;
const double SALES_TAX_RATE = 0.07;    /* 2024 Indiana tax rate JCT */

struct menuItemType
{
    string menuItem;
    double menuPrice{};
};

void getData(ifstream& inFile, menuItemType mList[], int listSize);
void showMenu(menuItemType mList[], int listSize);
void printCheck(menuItemType mList[], int listSize, const int cList[],
                    const int orderQuantities[], int cListLength);
void makeSelection(int listSize, 
                   int cList[], int& cListLength, int orderQuantities[]);
bool isItemSelected(const int cList[], int cListLength, int itemNo);

int main()
{
    menuItemType menuList[NO_OF_ITEMS];
    int choiceList[NO_OF_ITEMS];
    int choiceListLength;
    int orderQuantities[NO_OF_ITEMS];  // New array for quantities


    ifstream inFile;

    cout << fixed << showpoint << setprecision(2);

    inFile.open("Ch9_Ex4Data.txt");

    if (!inFile)
    {
        cout << "Cannot open the input file. Program Terminates!"
             << endl;
        return 1;
    }

    getData(inFile, menuList, NO_OF_ITEMS);
    showMenu(menuList, NO_OF_ITEMS);
    makeSelection(NO_OF_ITEMS, choiceList, choiceListLength, orderQuantities);
    printCheck(menuList, NO_OF_ITEMS, choiceList, orderQuantities, choiceListLength);

    return 0;
}

void getData(ifstream& inFile, menuItemType mList[], int listSize)
{
    char ch;
	for (int i = 0; i < listSize; i++)
    {
        getline(inFile, mList[i].menuItem);
        inFile >> mList[i].menuPrice;
        inFile.get(ch);
    }
}

void showMenu(menuItemType mList[], int listSize)
{
    cout << "Welcome to Johnny's Restaurant" << endl;
    cout << "----Today's Menu----" << endl;

    for (int i = 0; i < listSize; i++)
        cout << i+1 << ": " << left << setw(15) << mList[i].menuItem
             << right << " $" << mList[i].menuPrice << endl;
    cout << endl;
}

void printCheck(menuItemType mList[], int listSize, const int cList[], const int orderQuantities[], int cListLength)
{
    double amountDue = 0;

    cout << "Welcome to Johnny's Restaurant" << endl;
    for (int i = 0; i < cListLength; i++)
    {
        int itemIndex = cList[i];
        double itemTotal = mList[itemIndex].menuPrice * orderQuantities[i];
        cout << left << setw(15) << mList[itemIndex].menuItem
             << right << " x" << orderQuantities[i]
             << " $" << setw(6) << itemTotal << endl;
        amountDue += itemTotal;
    }

    double salesTax = amountDue * SALES_TAX_RATE;
    cout << left << setw(15) << "Tax " << right << " $" << salesTax << endl;
    amountDue += salesTax;
    cout << left << setw(15) << "Amount Due " << right << " $" << amountDue << endl;
}


void makeSelection(int listSize, int cList[], int& cListLength, int orderQuantities[])
{
    int itemNo;
    int numOrders;
    char response;
    cListLength = 0;

    cout << "You can make up to " << listSize << " single order selections" << endl;

    cout << "Do you want to make a selection Y/y (Yes), N/n (No): ";
    cin >> response;
    cout << endl;

    while ((response == 'Y' || response == 'y') && cListLength < listSize)
    {
        cout << "Enter item number: ";
        cin >> itemNo;
        cout << endl;

        if (itemNo < 1 || itemNo > listSize) {
            cout << "Invalid item number. Please try again." << endl;
            continue;
        }

        cout << "How many orders: ";
        cin >> numOrders;
        cout << endl;

        if (!isItemSelected(cList, cListLength, itemNo - 1)) {
            cList[cListLength] = itemNo - 1;
            orderQuantities[cListLength] = numOrders;  // Store the quantity
            cListLength++;
        }
        else {
            cout << "Item already selected" << endl;
        }

        cout << "Select another item Y/y (Yes), N/n (No): ";
        cin >> response;
        cout << endl;
    }
}


bool isItemSelected(const int cList[], const int cListLength, const int itemNo)
{
    bool found = false;

    for (int i = 0; i < cListLength; i++)
        if (cList[i] == itemNo)
        {
            found = true;
            break;
        }

    return found;
}
