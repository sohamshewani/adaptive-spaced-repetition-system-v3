#pragma once

#ifndef EXPORT_H
#define EXPORT_H

#include <string>
#include <vector>
#include <memory>

// Export module for exporting flashcards to a file
class Exporter {
public:
    Exporter(const std::string& filename);

    // Exports the current state of the flashcards to a file
    void exportFlashcards(const std::vector<std::shared_ptr<Flashcard>>& flashcards);

private:
    std::ofstream file_; // File stream for exporting
};

#endif // EXPORT_H