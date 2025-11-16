#pragma once
#include "ExpressionEvaluator.h"

class Multiplier : public ExpressionEvaluator {
public:
    Multiplier() : ExpressionEvaluator() {}
    Multiplier(size_t n) : ExpressionEvaluator(n) {}

    double calculate() const override;
    void logToScreen() const override;
    void logToFile(const std::string& filename) const override;
};

