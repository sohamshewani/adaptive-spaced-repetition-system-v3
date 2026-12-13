#pragma once

#ifndef CONFIG_H
#define CONFIG_H

#include <string>
#include <vector>

// Configuration settings for the adaptive spaced repetition system
struct Config {
    std::string databasePath;
    int minInterval;
    int maxInterval;
    double reviewProbability;
    double forgettingCurveConstant;
};

#endif // CONFIG_H