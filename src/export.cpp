#include "export.h"

Exporter::Exporter(const std::string& filename) : file_(filename, std::ios::out | std::ios::trunc) {}

void Exporter::exportFlashcards(const std::vector<std::shared_ptr<Flashcard>>& flashcards) {
    for (const auto& card : flashcards) {
        file_ << card->question << ',' << card->answer << '\n';
    }
}