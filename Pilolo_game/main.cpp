// Include necessary libraries
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <exception>
#include <map>
using namespace std;

// Enumeration for treasure types
enum TreasureType { TINY = 1, MEDIUM = 3, GOLDEN = 5 };

// Base class: Player
class Player {
protected:
    string name;
    int points;
public:
    Player(string playerName) : name(playerName), points(0) {}
    virtual void addPoints(int pts) { points += pts; }
    virtual void displayStats() const {
        cout << "Player: " << name << ", Points: " << points << endl;
    }
    string getName() const { return name; }
    int getPoints() const { return points; }
    virtual ~Player() {}
};

// Derived class: AdvancedPlayer
class AdvancedPlayer : public Player {
private:
    int goldenTreasureCount;
public:
    AdvancedPlayer(string playerName) : Player(playerName), goldenTreasureCount(0) {}
    void addGoldenTreasure() { goldenTreasureCount++; }
    void addPoints(int pts) override {
        if (goldenTreasureCount > 0) pts *= 2; // Double points if holding a golden treasure
        Player::addPoints(pts);
    }
    void displayStats() const override {
        Player::displayStats();
        cout << "Golden Treasures Held: " << goldenTreasureCount << endl;
    }
};

// Class for Treasures
class Treasure {
private:
    TreasureType type;
    bool isDecoy;
public:
    Treasure(TreasureType treasureType, bool decoy = false)
        : type(treasureType), isDecoy(decoy) {}
    int getValue() const { return isDecoy ? 0 : static_cast<int>(type); }
    bool isTrickTreasure() const { return isDecoy; }
};

// Class for Game
class PiloloGame {
protected:
    vector<Player*> players;
    map<string, int> playerScores;
    int roundNumber;
public:
    PiloloGame() : roundNumber(1) {}
    void addPlayer(Player* player) {
        players.push_back(player);
        playerScores[player->getName()] = 0;
    }
    virtual void playRound() = 0; // Pure virtual function for game rounds
    void displayLeaderboard() {
        cout << "\n--- Leaderboard ---\n";
        for (auto& player : players) {
            player->displayStats();
        }
    }
    virtual ~PiloloGame() {
        for (Player* player : players) delete player;
    }
};

// Derived class: EasySession
class EasySession : public PiloloGame {
public:
    void playRound() override {
        cout << "Round " << roundNumber << " - Easy Session begins!\n";
        // Simulate treasure search and bottle filling
        try {
            for (Player* player : players) {
                int timeTaken = rand() % 30 + 1; // Simulate time taken
                cout << player->getName() << " found the treasure in " << timeTaken << " seconds!\n";
                player->addPoints(10 - timeTaken / 5); // Points based on speed
            }
        } catch (exception& e) {
            cerr << "Error during game: " << e.what() << endl;
        }
        roundNumber++;
    }
};

// Derived class: AdvancedSession
class AdvancedSession : public PiloloGame {
private:
    vector<Treasure> treasures;
public:
    void setupTreasures() {
        treasures.clear();
        treasures.push_back(Treasure(TINY));
        treasures.push_back(Treasure(MEDIUM));
        treasures.push_back(Treasure(GOLDEN));
        treasures.push_back(Treasure(TINY, true)); // Decoy treasure
    }
    void playRound() override {
        cout << "Round " << roundNumber << " - Advanced Session begins!\n";
        setupTreasures();
        for (Player* player : players) {
            int totalPoints = 0;
            for (Treasure& treasure : treasures) {
                if (treasure.isTrickTreasure()) {
                    cout << player->getName() << " found a trick treasure and lost all points!\n";
                    totalPoints = 0;
                    break;
                } else {
                    totalPoints += treasure.getValue();
                }
            }
            player->addPoints(totalPoints);
            cout << player->getName() << " earned " << totalPoints << " points this round.\n";
        }
        roundNumber++;
    }
};

// Main function
int main() {
    PiloloGame* game;

    cout << "Welcome to Pilolo Game!\n";
    cout << "Choose session: 1. Easy 2. Advanced\n";
    int choice;
    cin >> choice;

    if (choice == 1) {
        game = new EasySession();
    } else {
        game = new AdvancedSession();
    }

    // Add players
    string name;
    char stop;
    while (true) {
        cout << "Do you want to add player (Y/N): ";
        cin >> stop;
        cout << endl;
        if (stop == 'y' || stop == 'Y') {
            cout << "Enter player's name: ";
            cin >> name;
            cout << endl;
            game->addPlayer(new Player(name));
        }
        else
            break;
    }




    // Play rounds
    for (int i = 0; i < 3; i++) {
        game->playRound();
        game->displayLeaderboard();
    }

    delete game;
    return 0;
}
