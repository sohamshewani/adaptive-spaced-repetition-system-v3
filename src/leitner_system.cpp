#include "leitner_system.h"

LeitnerSystem::LeitnerSystem(int numBoxes) : numBoxes_(numBoxes) {
    for (int i = 0; i < numBoxes; ++i) {
        boxes_.push_back({});
    }
}

void LeitnerSystem::addFlashcard(const std::string& question, const std::string& answer) {
    int id = flashcards_.size();
    flashcards_.push_back(std::make_shared<Flashcard>(question, answer));
    boxes_[0].push_back(id);
}

void LeitnerSystem::moveFlashcard(int id, bool wasCorrect) {
    // Logic for moving a flashcard to the next box based on user input
}