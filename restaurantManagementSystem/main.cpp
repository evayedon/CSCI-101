/* Program name: restaurantManagementSystem.cpp
* Author: Evans Ayensu Donkor
* Date last updated: 10/11/24
* Purpose:The program allows for efficient handling of reservations, customer check-ins, order management, and billing.
* By integrating these essential functions into one system, the software improves accuracy, enhances customer service,
* and reduces the workload on restaurant staff, allowing them to focus on delivering a great dining experience
*/

#include <iostream>
#include <string>
#include <limits>
#include <iomanip>
#include <regex> // For regex to validate time format
using namespace std;

struct Reservation {
    string customerName;
    string time;
    int numOfPeople{};
    bool checkInStatus = false;
};

struct Table {
    int size;
    int numPeopleSeated;
    int tableNumber;
    bool isOccupied;
};

// Enum for Menu Items
enum MenuItem {
    VEGGIE_BURGER,
    HAMBURGER,
    FRIED_CHICKEN_SLIDERS,
    HAMBURGER_SLIDERS,
    VEGGIE_SLIDERS,
    HADDOCK_SANDWICH,
    BLT,
    FAUX_BLT,
    CHICKEN_BURRITO,
    FALAFEL_WRAP,
    CHEESE_PIZZA,
    PEPPERONI_PIZZA,
    FAUX_MEAT_AND_CHIPS,
    FISH_AND_CHIPS,
    MENU_ITEM_COUNT // Keeps track of total items in the menu
};

// Prices array to match the enum values
double menuPrices[MENU_ITEM_COUNT] = {
    35.0,   // VEGGIE_BURGER
    45.0,   // HAMBURGER
    38.0,   // FRIED_CHICKEN_SLIDERS
    38.0,   // HAMBURGER_SLIDERS
    38.0,   // VEGGIE_SLIDERS
    38.0,   // HADDOCK_SANDWICH
    42.0,   // BLT
    42.0,   // FAUX_BLT
    42.0,   // CHICKEN_BURRITO
    42.0,   // FALAFEL_WRAP
    59.0,   // CHEESE_PIZZA
    59.0,   // PEPPERONI_PIZZA
    77.0,   // FAUX_MEAT_AND_CHIPS
    77.0    // FISH_AND_CHIPS
};

struct Order {
    Reservation reservation;
    MenuItem orderedItem[10]{};
    int numOfItemsOrdered{};
    bool orderComplete = false;
    bool paid = false;
};

void makeReservation(Reservation reservations[], int &numReservations, int maxReservations);
void checkInReservation(Reservation reservations[], Table tables[], int numReservations, int numTables);
void enterOrder(Order orders[], Reservation reservations[], int numReservations);
void completeOrder(Order orders[], int numOfOrder);
void calculateAndPayBill(Order orders[], int numOfOrder);
void canCloseRestaurant(Order orders[], int numOfOrder, Reservation reservations[], int numOfReservations);
bool isValidTimeFormat(const string &time);

int main() {
    const int MAX_RESERVATION = 50;
    int choice;
    int numReservations = 0;  // Track the number of reservations
    int numOrders = 0;        // Track the number of orders

    Reservation reservation[MAX_RESERVATION];
    Table tables[20];         // Array for tables (assuming they are pre-initialized)
    Order orders[50];         // Array to store orders

    // Simulating table creation
    int tableNumber = 1;
    for (int i = 0; i < 8; i++) { tables[i] = {2, 0, tableNumber++, false}; }
    for (int i = 8; i < 14; i++) { tables[i] = {4, 0, tableNumber++, false}; }
    for (int i = 14; i < 18; i++) { tables[i] = {6, 0, tableNumber++, false}; }
    for (int i = 18; i < 20; i++) { tables[i] = {10, 0, tableNumber++, false}; }

    do {
        cout << "\nSelect an option:\n"
             << "1. Make Reservation\n"
             << "2. Check-in for Reservation\n"
             << "3. Enter Order\n"
             << "4. Complete Order\n"
             << "5. Pay Bill\n"
             << "6. Close Restaurant\n"
             << "7. Exit\n"
             << "Your choice: ";
        cin >> choice;

        // Validate input
        while (choice < 1 || choice > 7 || cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a valid choice (1-7).\n";
            cin >> choice;
        }

        // Perform actions based on choice
        switch (choice) {
            case 1:
                makeReservation(reservation, numReservations, MAX_RESERVATION);
                break;
            case 2:
                checkInReservation(reservation, tables, numReservations, 20);
                break;
            case 3:
                enterOrder(orders, reservation, numReservations);
                break;
            case 4:
                completeOrder(orders, numOrders);
                break;
            case 5:
                calculateAndPayBill(orders, numOrders);
                break;
            case 6:
                canCloseRestaurant(orders, numOrders, reservation, numReservations);
                break;
            case 7:
                cout << "Exiting the program...\n";
                return 0;
            default:
                cout << "Invalid choice. Please select a valid option.\n";
                break;
        }
    } while (choice != 7);

    return 0;
} // end of main

// Function to make reservations
void makeReservation(Reservation reservations[], int &numReservations, int maxReservations) {
    if (numReservations >= maxReservations) {
        cout << "No available reservations.\n";
        return;
    }

    Reservation &newReservation = reservations[numReservations];
    cout << "Enter a name for the reservation: ";
    cin.ignore();
    getline(cin, newReservation.customerName);

    cout << "Enter the number of people in the party: ";
    cin >> newReservation.numOfPeople;
    while (cin.fail() || newReservation.numOfPeople <= 0 || newReservation.numOfPeople > 10) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number between 1 and 10.\n";
        cin >> newReservation.numOfPeople;
    }

    cout << "Enter the time for the reservation in HH:MM AM/PM: ";
    cin.ignore();
    getline(cin, newReservation.time);

    // Validate time format
    while (!isValidTimeFormat(newReservation.time)) {
        cout << "Invalid time format. Please use HH:MM AM/PM format.\n";
        cout << "Enter the time for the reservation in HH:MM AM/PM: ";
        getline(cin, newReservation.time);
    }

    cout << "\nPlease confirm the reservation:\n"
         << "Reservation Name: " << newReservation.customerName << "\n"
         << "Reservation Time: " << newReservation.time << "\n"
         << "Number in Party: " << newReservation.numOfPeople << "\n"
         << "Is this information correct? (Y/N/C): ";

    char confirmation;
    cin >> confirmation;
    while (confirmation != 'Y' && confirmation != 'N' && confirmation != 'C') {
        cout << "Invalid input. Please enter Y, N, or C.\n";
        cin >> confirmation;
    }

    if (confirmation == 'Y') {
        cout << "Reservation confirmed for " << newReservation.customerName << " at " << newReservation.time
             << " for " << newReservation.numOfPeople << " people.\n";
        numReservations++;
    } else if (confirmation == 'C') {
        cout << "Reservation cancelled.\n";
    } else {
        cout << "Please re-enter the reservation details.\n";
        makeReservation(reservations, numReservations, maxReservations);
    }
} // end of makeReservation

// Function for checking in reservation
void checkInReservation(Reservation reservations[], Table tables[], int numReservations, int numTables) {
    string customerName;
    bool foundReservation = false;

    // Display all reservations where checkInStatus == false
    cout << "\nPending Reservations:\n";
    for (int i = 0; i < numReservations; i++) {
        if (!reservations[i].checkInStatus) {
            cout << "Customer: " << reservations[i].customerName
                 << ", Party Size: " << reservations[i].numOfPeople << endl;
        }
    }

    // Prompt user to select reservation by customer name
    cout << "Enter the customer's name to check in: ";
    cin.ignore();  // To handle input correctly after previous inputs
    getline(cin, customerName);

    // Find the reservation with the customer name
    for (int i = 0; i < numReservations; i++) {
        if (reservations[i].customerName == customerName && !reservations[i].checkInStatus) {
            foundReservation = true;
            cout << "Checking in " << reservations[i].customerName << " for " << reservations[i].numOfPeople << " people.\n";

            // Find a suitable table
            for (int j = 0; j < numTables; j++) {
                if (!tables[j].isOccupied && tables[j].size >= reservations[i].numOfPeople) {
                    tables[j].isOccupied = true;
                    tables[j].numPeopleSeated = reservations[i].numOfPeople;
                    reservations[i].checkInStatus = true;
                    cout << "Assigned to Table " << tables[j].tableNumber << ".\n";
                    return; // Exit the function after processing check-in
                }
            }
            cout << "No available table for " << reservations[i].numOfPeople << " people.\n";
            return;
        }
    }

    if (!foundReservation) {
        cout << "No pending reservation found for " << customerName << ".\n";
    }
} // end of checkInReservation

// Function to enter an order
void enterOrder(Order orders[], Reservation reservations[], int numReservations) {
    string customerName;
    cout << "Enter the customer's name to place an order: ";
    cin.ignore();
    getline(cin, customerName);

    // Find the reservation and corresponding order
    for (int i = 0; i < numReservations; i++) {
        if (reservations[i].customerName == customerName && reservations[i].checkInStatus) {
            Order &newOrder = orders[i]; // Store order in same index as reservation
            newOrder.reservation = reservations[i];

            cout << "\nMenu:\n";
            for (int j = 0; j < MENU_ITEM_COUNT; j++) {
                cout << j << ". " << menuPrices[j] << "\n"; // Display item prices
            }

            cout << "Enter the menu item number to order (enter -1 to finish): ";
            while (newOrder.numOfItemsOrdered < 10) {
                int item;
                cin >> item;

                if (item == -1) {
                    break;
                }
                // Validate item number
                if (item < 0 || item >= MENU_ITEM_COUNT) {
                    cout << "Invalid menu item. Please select a valid item number.\n";
                    continue;
                }

                newOrder.orderedItem[newOrder.numOfItemsOrdered++] = static_cast<MenuItem>(item);
                cout << "Added item: " << menuPrices[item] << "\n"; // Display added item
            }

            cout << "Order placed successfully for " << customerName << ".\n";
            return; // Exit after processing the order
        }
    }

    cout << "No checked-in reservation found for " << customerName << ".\n";
} // end of enterOrder

// Function to complete an order
void completeOrder(Order orders[], int numOfOrder) {
    string customerName;
    cout << "Enter the customer's name to complete the order: ";
    cin.ignore();
    getline(cin, customerName);

    for (int i = 0; i < numOfOrder; i++) {
        if (orders[i].reservation.customerName == customerName && !orders[i].orderComplete) {
            orders[i].orderComplete = true;
            cout << "Order for " << customerName << " has been marked as complete.\n";
            return; // Exit after marking order complete
        }
    }

    cout << "No pending order found for " << customerName << ".\n";
} // end of completeOrder

// Function to calculate and pay bill
void calculateAndPayBill(Order orders[], int numOfOrder) {
    string customerName;
    cout << "Enter the customer's name to pay the bill: ";
    cin.ignore();
    getline(cin, customerName);

    for (int i = 0; i < numOfOrder; i++) {
        if (orders[i].reservation.customerName == customerName && orders[i].orderComplete && !orders[i].paid) {
            double subtotal = 0.0;

            for (int j = 0; j < orders[i].numOfItemsOrdered; j++) {
                subtotal += menuPrices[orders[i].orderedItem[j]];
            }

            double tax = subtotal * 0.10; // 10% tax
            double tip = subtotal * 0.20; // 20% tip
            double total = subtotal + tax + tip;

            cout << fixed << setprecision(2);
            cout << "\n--- Bill for " << customerName << " ---\n"
                 << "Subtotal: $" << subtotal << "\n"
                 << "Tax (10%): $" << tax << "\n"
                 << "Tip (20%): $" << tip << "\n"
                 << "Total: $" << total << "\n";

            cout << "Processing payment...\n";
            orders[i].paid = true; // Mark as paid
            cout << "Payment successful for " << customerName << ". Thank you!\n";
            return; // Exit after processing payment
        }
    }

    cout << "No unpaid order found for " << customerName << ".\n";
} // end of calculateAndPayBill

// Function to check if the restaurant can close
void canCloseRestaurant(Order orders[], int numOfOrder, Reservation reservations[], int numOfReservations) {
    for (int i = 0; i < numOfReservations; i++) {
        if (!reservations[i].checkInStatus) {
            cout << "Cannot close the restaurant. There are still pending reservations.\n";
            return; // Exit if any reservation is not checked in
        }
    }

    for (int i = 0; i < numOfOrder; i++) {
        if (!orders[i].paid) {
            cout << "Cannot close the restaurant. There are unpaid orders.\n";
            return; // Exit if any order is unpaid
        }
    }

    cout << "The restaurant can be closed for the day. Thank you!\n";
} // end of canCloseRestaurant

// Function to validate time format using regex
bool isValidTimeFormat(const string &time) {
    regex timeRegex("^(0?[1-9]|1[0-2]):[0-5][0-9] [AP][M]$");
    return regex_match(time, timeRegex);
} // end of isValidTimeFormat
