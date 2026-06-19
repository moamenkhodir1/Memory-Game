#include "ScoreManager.h"
#include <fstream>
#include <algorithm>

void ScoreManager::saveScore(std::string name, int size, double time) {

    std::string file = "highscore_" + std::to_string(size) + "x" + std::to_string(size) + ".txt";

    std::ofstream out(file, std::ios::app);
    out << name << " " << time << "\n";
}

std::vector<Score> ScoreManager::loadScores(int size) {

    std::string file = "highscore_" + std::to_string(size) + "x" + std::to_string(size) + ".txt";

    std::ifstream in(file);

    std::vector<Score> scores;
    Score s;

    while (in >> s.name >> s.time) {
        scores.push_back(s);
    }

    std::sort(scores.begin(), scores.end(),
              [](Score a, Score b) {
                  return a.time < b.time;
              });

    return scores;
}