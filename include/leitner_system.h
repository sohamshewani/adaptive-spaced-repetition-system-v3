#pragma once

#ifndef LEITNER_SYSTEM_H
#define LEITNER_SYSTEM_H

#include <vector>
#include <memory>

// Leitner box system module for managing flashcard boxes
class LeitnerSystem {
public:
    LeitnerSystem(int numBoxes);

    // Adds a flashcard to the first box
    void addFlashcard(const std::string& question, const std::string& answer);

    // Moves a flashcard to the next box based on user input
    void moveFlashcard(int id, bool wasCorrect);

private:
    std::vector<std::vector<int>> boxes_; // List of flashcard IDs per box
    int numBoxes_; // Number of boxes
};

#endif // LEITNER_SYSTEM_H