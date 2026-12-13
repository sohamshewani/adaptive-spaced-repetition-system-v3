#include <iostream>
#include "config.h"
#include "user_management.h"
#include "spaced_repetition_engine.h"
#include "leitner_system.h"
#include "forgetting_curve.h"
#include "export.h"

int main() {
    Config config = {
        "database.db",
        1,
        30,
        0.85,
        0.1
    };

    UserManager userMgr;
    userMgr.addUser("user1");
    userMgr.addUser("user2");

    SpacedRepetitionEngine engine(config);
    LeitnerSystem leitner(5);
    ForgettingCurve forgettingCurve(config);
    Exporter exporter("output.txt");

    // Example usage
    // engine.reviewFlashcard(0, true);
    // leitner.moveFlashcard(0, true);
    // exporter.exportFlashcards({});

    return 0;
}