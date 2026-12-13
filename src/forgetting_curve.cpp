#include "forgetting_curve.h"

ForgettingCurve::ForgettingCurve(const Config& config) : config_(config) {}

double ForgettingCurve::calculateRetentionPolicy(int daysSinceReview, int interval) {
    return std::exp(-config_.forgettingCurveConstant * daysSinceReview / interval);
}