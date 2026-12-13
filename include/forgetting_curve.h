#pragma once

#ifndef FORGETTING_CURVE_H
#define FORGETTING_CURVE_H

#include <cmath>

// Forgetting curve module for calculating retention probability
class ForgettingCurve {
public:
    ForgettingCurve(const Config& config);

    // Calculates the retention probability for a flashcard
    double calculateRetentionPolicy(int daysSinceReview, int interval);

private:
    const Config config_; // Configuration settings
};

#endif // FORGETTING_CURVE_H