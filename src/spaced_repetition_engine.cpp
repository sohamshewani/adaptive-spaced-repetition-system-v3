#include "spaced_repetition_engine.h"

SpacedRepetitionEngine::SpacedRepetitionEngine(const Config& config) : config_(config) {}

void SpacedRepetitionEngine::reviewFlashcard(int id, bool wasCorrect) {
    // Logic for reviewing a flashcard and scheduling the next review
}

void SpacedRepetitionEngine::scheduleReview(int id, int interval) {
    // Logic for scheduling the next review for a flashcard
}