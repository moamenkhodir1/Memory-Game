#pragma once
#include <vector>
#include "Tile.h"

class Board {
private:
    int size;
    std::vector<std::vector<Tile>> grid;

public:
    Board(int s);

    void initialize();
    void display();

    bool isFinished();

    Tile& getTile(int r, int c);
    int getSize() const;
};