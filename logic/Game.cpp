#include "Game.h"
#include <iostream>
#include <limits>
#include <ctime>

using namespace std;

Game::Game(int size, string name)
    : board(size), player(name) {}

void Game::start() {

    board.initialize();
    startTime = time(0);

    int r1, c1, r2, c2;
    int size = board.getSize();

    while (!board.isFinished()) {

        board.display();

        // FIRST TILE
        while (true) {
            cout << "\nEnter first tile (row col): ";

            if (!(cin >> r1 >> c1)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (r1 < 0 || r1 >= size || c1 < 0 || c1 >= size) {
                cout << "Out of range!\n";
                continue;
            }

            break;
        }

        // SECOND TILE
        while (true) {
            cout << "Enter second tile (row col): ";

            if (!(cin >> r2 >> c2)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (r2 < 0 || r2 >= size || c2 < 0 || c2 >= size) {
                cout << "Out of range!\n";
                continue;
            }

            break;
        }

        if (r1 == r2 && c1 == c2) {
            cout << "Choose different tiles!\n";
            continue;
        }

        Tile &t1 = board.getTile(r1, c1);
        Tile &t2 = board.getTile(r2, c2);

        if (t1.isMatched() || t2.isMatched()) {
            cout << "Already matched!\n";
            continue;
        }

        t1.reveal();
        t2.reveal();

        board.display();

        // ✅ هنا التعديل المهم
        if (t1.getId() == t2.getId()) {
            cout << "Match!\n";
            t1.setMatched(true);
            t2.setMatched(true);
        } else {
            cout << "No match!\n";
            t1.hide();
            t2.hide();
        }
    }

    double score = difftime(time(0), startTime);

    cout << "\nFinished in " << score << " seconds\n";

    sm.saveScore(player.getName(), board.getSize(), score);
}