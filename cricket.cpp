// Cricket Record Management System (Improved Version)
// Concepts used: variables, arrays, loops, if-else, switch, functions

#include <iostream>
#include <string>
using namespace std;

// We can store up to 50 players
const int MAX = 50;

// Player number i uses names[i], matches[i], runs[i], wickets[i], centuries[i]
string names[MAX];
int matches[MAX];
int runs[MAX];
int wickets[MAX];
int centuries[MAX];

int total = 0;   // how many players are stored so far


// ---------- Helper: find a player's position by name ----------
// Returns the index (0, 1, 2 ...) or -1 if the player is not found
int findPlayer(string name) {
    for (int i = 0; i < total; i++) {
        if (names[i] == name) {
            return i;
        }
    }
    return -1;
}


// ---------- 1. Add a new player ----------
void addPlayer() {
    if (total == MAX) {
        cout << "Sorry, the record is full.\n";
        return;
    }

    string name;
    cout << "Enter name (no spaces, use _ instead): ";
    cin >> name;

    if (findPlayer(name) != -1) {
        cout << "This player already exists!\n";
        return;
    }

    names[total] = name;

    cout << "Enter matches played: ";
    cin >> matches[total];

    cout << "Enter total runs: ";
    cin >> runs[total];

    cout << "Enter total wickets: ";
    cin >> wickets[total];

    cout << "Enter centuries: ";
    cin >> centuries[total];

    total = total + 1;
    cout << "Player added!\n";
}


// ---------- 2. Show all players ----------
void showAll() {
    if (total == 0) {
        cout << "No players added yet.\n";
        return;
    }

    for (int i = 0; i < total; i++) {
        cout << "\nPlayer " << i + 1 << endl;
        cout << "Name      : " << names[i] << endl;
        cout << "Matches   : " << matches[i] << endl;
        cout << "Runs      : " << runs[i] << endl;
        cout << "Wickets   : " << wickets[i] << endl;
        cout << "Centuries : " << centuries[i] << endl;
    }
}


// ---------- 3. Search a player by name ----------
void searchPlayer() {
    string name;
    cout << "Enter name to search: ";
    cin >> name;

    int i = findPlayer(name);

    if (i == -1) {
        cout << "Player not found.\n";
    } else {
        cout << "\nPlayer found!\n";
        cout << "Name      : " << names[i] << endl;
        cout << "Matches   : " << matches[i] << endl;
        cout << "Runs      : " << runs[i] << endl;
        cout << "Wickets   : " << wickets[i] << endl;
        cout << "Centuries : " << centuries[i] << endl;
    }
}


// ---------- 4. Update a player after a new match ----------
void updatePlayer() {
    string name;
    cout << "Enter name of player to update: ";
    cin >> name;

    int i = findPlayer(name);

    if (i == -1) {
        cout << "Player not found.\n";
        return;
    }

    int newRuns, newWickets;
    cout << "Runs scored in this match: ";
    cin >> newRuns;
    cout << "Wickets taken in this match: ";
    cin >> newWickets;

    matches[i] = matches[i] + 1;
    runs[i] = runs[i] + newRuns;
    wickets[i] = wickets[i] + newWickets;

    // 100 or more runs in one match counts as a century
    if (newRuns >= 100) {
        centuries[i] = centuries[i] + 1;
        cout << "Great job! A century was added.\n";
    }

    cout << "Record updated!\n";
}


// ---------- 5. Delete a player ----------
void deletePlayer() {
    string name;
    cout << "Enter name of player to delete: ";
    cin >> name;

    int i = findPlayer(name);

    if (i == -1) {
        cout << "Player not found.\n";
        return;
    }

    // Move every player after position i one step to the left
    for (int j = i; j < total - 1; j++) {
        names[j] = names[j + 1];
        matches[j] = matches[j + 1];
        runs[j] = runs[j + 1];
        wickets[j] = wickets[j + 1];
        centuries[j] = centuries[j + 1];
    }

    total = total - 1;
    cout << "Player deleted.\n";
}


// ---------- 6. Highest run scorer ----------
void highestScorer() {
    if (total == 0) {
        cout << "No players added yet.\n";
        return;
    }

    int best = 0;   // assume the first player is the best

    for (int i = 1; i < total; i++) {
        if (runs[i] > runs[best]) {
            best = i;
        }
    }

    cout << "Highest scorer: " << names[best]
         << " with " << runs[best] << " runs\n";
}


// ---------- 7. Top wicket taker ----------
void topWicketTaker() {
    if (total == 0) {
        cout << "No players added yet.\n";
        return;
    }

    int best = 0;

    for (int i = 1; i < total; i++) {
        if (wickets[i] > wickets[best]) {
            best = i;
        }
    }

    cout << "Top wicket taker: " << names[best]
         << " with " << wickets[best] << " wickets\n";
}


// ---------- 8. Batting average of a player ----------
// Average = total runs / matches played
void battingAverage() {
    string name;
    cout << "Enter player name: ";
    cin >> name;

    int i = findPlayer(name);

    if (i == -1) {
        cout << "Player not found.\n";
        return;
    }

    if (matches[i] == 0) {
        cout << "This player has not played any matches.\n";
    } else {
        double average = (double)runs[i] / matches[i];
        cout << names[i] << "'s batting average is " << average << endl;
    }
}


// ---------- 9. Sort players by runs (highest first) ----------
// This uses "bubble sort": compare two neighbours and swap if needed
void sortByRuns() {
    if (total < 2) {
        cout << "Not enough players to sort.\n";
        return;
    }

    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - 1 - i; j++) {

            if (runs[j] < runs[j + 1]) {
                // swap every detail of player j and player j+1
                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;

                int temp = matches[j];
                matches[j] = matches[j + 1];
                matches[j + 1] = temp;

                temp = runs[j];
                runs[j] = runs[j + 1];
                runs[j + 1] = temp;

                temp = wickets[j];
                wickets[j] = wickets[j + 1];
                wickets[j + 1] = temp;

                temp = centuries[j];
                centuries[j] = centuries[j + 1];
                centuries[j + 1] = temp;
            }
        }
    }

    cout << "Players sorted by runs (highest first). Choose 'Show all' to see them.\n";
}


// ---------- 10. Total team statistics ----------
void teamStats() {
    if (total == 0) {
        cout << "No players added yet.\n";
        return;
    }

    int totalRuns = 0;
    int totalWickets = 0;
    int totalCenturies = 0;

    for (int i = 0; i < total; i++) {
        totalRuns = totalRuns + runs[i];
        totalWickets = totalWickets + wickets[i];
        totalCenturies = totalCenturies + centuries[i];
    }

    cout << "\n--- Team Statistics ---\n";
    cout << "Total players   : " << total << endl;
    cout << "Total runs      : " << totalRuns << endl;
    cout << "Total wickets   : " << totalWickets << endl;
    cout << "Total centuries : " << totalCenturies << endl;
}


// ---------- 11. Run rate of a player ----------
// Run rate = total runs / overs faced
void runRate() {
    string name;
    cout << "Enter player name: ";
    cin >> name;

    int i = findPlayer(name);

    if (i == -1) {
        cout << "Player not found.\n";
        return;
    }

    double overs;
    cout << "Enter total overs faced by " << names[i] << ": ";
    cin >> overs;

    if (overs <= 0) {
        cout << "Overs must be more than 0.\n";
    } else {
        double rate = runs[i] / overs;
        cout << names[i] << "'s run rate is " << rate << " runs per over\n";
    }
}


// ---------- Main program ----------
int main() {
    int choice;

    do {
        cout << "\n===== CRICKET RECORD SYSTEM =====\n";
        cout << "1.  Add player\n";
        cout << "2.  Show all players\n";
        cout << "3.  Search player\n";
        cout << "4.  Update player (after a match)\n";
        cout << "5.  Delete player\n";
        cout << "6.  Highest run scorer\n";
        cout << "7.  Top wicket taker\n";
        cout << "8.  Batting average\n";
        cout << "9.  Sort players by runs\n";
        cout << "10. Team statistics\n";
        cout << "11. Run rate of a player\n";
        cout << "0.  Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:  addPlayer();      break;
            case 2:  showAll();        break;
            case 3:  searchPlayer();   break;
            case 4:  updatePlayer();   break;
            case 5:  deletePlayer();   break;
            case 6:  highestScorer();  break;
            case 7:  topWicketTaker(); break;
            case 8:  battingAverage(); break;
            case 9:  sortByRuns();     break;
            case 10: teamStats();      break;
            case 11: runRate();        break;
            case 0:  cout << "Goodbye!\n"; break;
            default: cout << "Wrong choice, try again.\n";
        }

    } while (choice != 0);

    return 0;
}
