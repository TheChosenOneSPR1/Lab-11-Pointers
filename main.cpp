#include <iostream>
#include <string>
using namespace std;

struct Player {
    string name;           
    int    numGames;       
    string *games;         
};

int main() {
    int numPlayers;
    cout << "How many players are in the club? ";
    cin >> numPlayers;