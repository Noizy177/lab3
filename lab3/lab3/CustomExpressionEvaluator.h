#pragma once
#include "ExpressionEvaluator.h"
#include "IShuffle.h"

class CustomExpressionEvaluator : public ExpressionEvaluator, public IShuffle {
public:
    CustomExpressionEvaluator() : ExpressionEvaluator() {}
    CustomExpressionEvaluator(size_t n) : ExpressionEvaluator(n) {}

    double calculate() const override;
    void logToScreen() const override;
    void logToFile(const std::string& filename) const override;

    void shuffle() override;
    void shuffle(size_t i, size_t j) override;

private:
    void quickSortByAbsoluteValue(size_t left, size_t right);
    double absoluteValue(double x) const { return x < 0 ? -x : x; }
};

