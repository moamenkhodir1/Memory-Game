#pragma once

#include "models/Board.h"
#include "models/Player.h"
#include "logic/ScoreManager.h"
#include <ctime>
#include <string>

class Game {
private:
    Board board;
    Player player;
    ScoreManager sm;
    time_t startTime;

public:
    // constructor
    Game(int size, std::string name);

    // تشغيل اللعبة (لو احتجتيها لاحقًا)
    void start();

    // ⭐ أهم تعديل: الوصول الآمن للبورد
    Board& getBoard() {
        return board;
    }

    Player& getPlayer() {
        return player;
    }

    ScoreManager& getScoreManager() {
        return sm;
    }

    time_t getStartTime() const {
        return startTime;
    }
};