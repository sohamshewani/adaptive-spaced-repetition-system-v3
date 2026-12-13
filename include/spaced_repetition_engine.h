#pragma once

#ifndef SPACED_REPETITION_ENGINE_H
#define SPACED_REPETITION_ENGINE_H

#include <memory>

// Spaced repetition engine module for handling flashcard review and scheduling
class SpacedRepetitionEngine {
public:
    SpacedRepetitionEngine(const Config& config);

    // Reviews a flashcard and schedules the next review
    void reviewFlashcard(int id, bool wasCorrect);

    // Schedules the next review for a flashcard
    void scheduleReview(int id, int interval);

private:
    const Config config_; // Configuration settings
    std::vector<std::shared_ptr<Flashcard>> flashcards_; // List of flashcards
};

#endif // SPACED_REPETITION_ENGINE_H