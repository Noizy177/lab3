#pragma once
#include "ExpressionEvaluator.h"

class Summator : public ExpressionEvaluator {
public:
    Summator() : ExpressionEvaluator() {}
    Summator(size_t n) : ExpressionEvaluator(n) {}

    double calculate() const override;
    void logToScreen() const override;
    void logToFile(const std::string& filename) const override;
};

