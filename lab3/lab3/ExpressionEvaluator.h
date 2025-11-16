#pragma once
#include "ILoggable.h"
#include <string>

class ExpressionEvaluator : public ILoggable {
protected:
    double* operands;
    size_t numOperands;

public:
    ExpressionEvaluator();
    ExpressionEvaluator(size_t n);
    virtual ~ExpressionEvaluator();

    virtual double calculate() const = 0;

    void setOperand(size_t pos, double value);
    void setOperands(double ops[], size_t n);

    size_t getOperandsCount() const { return numOperands; }
    double getOperand(size_t pos) const { return operands[pos]; }
};
