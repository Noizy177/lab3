#include "ExpressionEvaluator.h"
#include <iostream>
#include <fstream>

ExpressionEvaluator::ExpressionEvaluator() : numOperands(20) {
    operands = new double[20]();
}

ExpressionEvaluator::ExpressionEvaluator(size_t n) : numOperands(n) {
    operands = new double[n]();
}

ExpressionEvaluator::~ExpressionEvaluator() {
    delete[] operands;
}

void ExpressionEvaluator::setOperand(size_t pos, double value) {
    if (pos < numOperands) {
        operands[pos] = value;
    }
}

void ExpressionEvaluator::setOperands(double ops[], size_t n) {
    size_t minCount = n < numOperands ? n : numOperands;
    for (size_t i = 0; i < minCount; ++i) {
        operands[i] = ops[i];
    }
}
