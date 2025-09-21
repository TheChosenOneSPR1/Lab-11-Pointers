#include <iostream>
#include <string>
using namespace std;

struct Player {
    string name;         
    int numGames;    
    string *games;      
};

int main() {
    int numPlayers;
    cout << "How many players are in the club? ";
    cin >> numPlayers;

    Player *club = new Player[numPlayers];

    for (int i = 0; i < numPlayers; i++) {
        cout << "\nPlayer " << i + 1 << " name: ";
        cin.ignore();               
        getline(cin, club[i].name);

        cout << "How many games does " << club[i].name << " own? ";
        cin >> club[i].numGames;

        club[i].games = new string[club[i].numGames];

        cin.ignore();
        for (int g = 0; g < club[i].numGames; g++) {
            cout << "  Game " << g + 1 << ": ";
            getline(cin, club[i].games[g]);
        }
    }

    cout << "\n--- Club Game Library ---\n";
    for (int i = 0; i < numPlayers; i++) {
        cout << club[i].name << " owns " << club[i].numGames << " game(s): ";
        for (int g = 0; g < club[i].numGames; g++) {
            cout << club[i].games[g];
            if (g < club[i].numGames - 1) cout << ", ";
        }
        cout << "\n";
    }

    for (int i = 0; i < numPlayers; i++) {
        delete [] club[i].games;
         }
    delete [] club;

    cout << "\nAll memory released. Program finished.\n";
    return 0;
}
