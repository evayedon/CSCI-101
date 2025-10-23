#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <random> // For std::shuffle
#include <cctype> // For ::tolower

using namespace std;

const string face[] = {"One", "Two", "Three", "Four", "Five",
                       "Six", "Seven", "Eight", "Nine", "Ten",
                       "Jack", "Queen", "King"};
const string suit[] = {"Spade", "Club", "Diamond", "Heart"};

void displayDeck(vector<string> d);
void guessFaceOnly(vector<string> d);
void guessSuitOnly(vector<string> d);
void guessFaceAndSuit(vector<string> d);
void menu();

string toLowerCase(string s);

int main() {
    vector<string> deck;

    // Create the deck of cards
    for (const auto &f : face)
        for (const auto &s : suit)
            deck.push_back(f + " of " + s);

    int choice;
    do {
        menu();
        cin >> choice;

        switch (choice) {
            case 1: guessFaceOnly(deck); break;
            case 2: guessSuitOnly(deck); break;
            case 3: guessFaceAndSuit(deck); break;
            case 4: displayDeck(deck); break;
            case 9: cout << "Exiting the game. Goodbye!" << endl; break;
            default: cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 9);

    return 0;
}

void displayDeck(vector<string> d) {
    cout << "Displaying the full deck of cards:" << endl;
    for (const auto &card : d)
        cout << card << endl;
}

void guessFaceOnly(vector<string> d) {
    shuffle(d.begin(), d.end(), default_random_engine(random_device{}()));
    string topCard = d[0];

    string topCardFace = topCard.substr(0, topCard.find(" of"));
    string faceValue;

    cout << "Guess the face value (e.g., Ace, Two, King): ";
    cin >> faceValue;

    if (toLowerCase(topCardFace) == toLowerCase(faceValue))
        cout << "You won! The card was: " << topCard << endl;
    else {
        cout << "You lose! The card was: " << topCard << endl;
        cout << "Face value was: " << topCardFace << endl;
    }
}

void guessSuitOnly(vector<string> d) {
    shuffle(d.begin(), d.end(), default_random_engine(random_device{}()));
    string topCard = d[0];

    string topCardSuit = topCard.substr(topCard.find("of ") + 3);
    string suitValue;

    cout << "Guess the suit (Spade, Club, Diamond, Heart): ";
    cin >> suitValue;

    if (toLowerCase(topCardSuit) == toLowerCase(suitValue))
        cout << "You won! The card was: " << topCard << endl;
    else {
        cout << "You lose! The card was: " << topCard << endl;
        cout << "Suit was: " << topCardSuit << endl;
    }
}

void guessFaceAndSuit(vector<string> d) {
    shuffle(d.begin(), d.end(), default_random_engine(random_device{}()));
    string topCard = d[0];

    string topCardFace = topCard.substr(0, topCard.find(" of"));
    string topCardSuit = topCard.substr(topCard.find("of ") + 3);

    string faceValue, suitValue;
    cout << "Guess the face value: ";
    cin >> faceValue;
    cout << "Guess the suit: ";
    cin >> suitValue;

    if (toLowerCase(topCardFace) == toLowerCase(faceValue) &&
        toLowerCase(topCardSuit) == toLowerCase(suitValue))
        cout << "You won! The card was: " << topCard << endl;
    else {
        cout << "You lose! The card was: " << topCard << endl;
        cout << "Face value was: " << topCardFace << ", Suit was: " << topCardSuit << endl;
    }
}

void menu() {
    cout << "To play the game, choose one of the following:" << endl;
    cout << "1: Guess the face value only." << endl;
    cout << "2: Guess the suit value only." << endl;
    cout << "3: Guess both the face and suit." << endl;
    cout << "4: Display the deck of cards." << endl;
    cout << "9: Exit the game." << endl;
}

string toLowerCase(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}
