#include "CustomExpressionEvaluator.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <algorithm>

double CustomExpressionEvaluator::calculate() const {
    if (numOperands == 0) return 0;

    double result = operands[0];

    for (size_t i = 1; i + 1 < numOperands; i += 2) {
        double div = (operands[i + 1] != 0) ? operands[i] / operands[i + 1] : 0;
        result -= div;
    }

    if (numOperands % 2 == 0) {
        result -= operands[numOperands - 1];
    }

    return result;
}

void CustomExpressionEvaluator::logToScreen() const {
    std::cout << "Expression: [" << numOperands << "]" << std::endl;
    std::cout << std::fixed << std::setprecision(2);

    for (size_t i = 0; i < numOperands; ++i) {
        if (i > 0) {
            if (i % 2 == 1)
                std::cout << " - ";
            else
                std::cout << " / ";
        }

        if (operands[i] < 0)
            std::cout << "(" << operands[i] << ")";
        else
            std::cout << operands[i];
    }
    std::cout << std::endl;

    std::cout << "Result: [" << calculate() << "]" << std::endl;
}

void CustomExpressionEvaluator::logToFile(const std::string& filename) const {
    std::ofstream file(filename, std::ios_base::app);
    file << "Expression: [" << numOperands << "]" << std::endl;
    file << std::fixed << std::setprecision(2);

    for (size_t i = 0; i < numOperands; ++i) {
        if (i > 0) {
            if (i % 2 == 1)
                file << " - ";
            else
                file << " / ";
        }

        if (operands[i] < 0)
            file << "(" << operands[i] << ")";
        else
            file << operands[i];
    }
    file << std::endl;

    file << "Result: [" << calculate() << "]" << std::endl;
    file.close();
}


void CustomExpressionEvaluator::shuffle() {

    quickSortByAbsoluteValue(0, numOperands - 1);
}

void CustomExpressionEvaluator::shuffle(size_t i, size_t j) {
    if (i >= numOperands || j >= numOperands || i >= j) return;

    quickSortByAbsoluteValue(i, j);
}


void CustomExpressionEvaluator::quickSortByAbsoluteValue(size_t left, size_t right) {
    if (left >= right) return;

    size_t i = left, j = right;
    double pivot = absoluteValue(operands[(left + right) / 2]);

    while (i <= j) {
        while (absoluteValue(operands[i]) < pivot) i++;
        while (absoluteValue(operands[j]) > pivot) j--;

        if (i <= j) {
            std::swap(operands[i], operands[j]);
            i++;
            if (j > 0) j--;
        }
    }

    if (left < j) quickSortByAbsoluteValue(left, j);
    if (i < right) quickSortByAbsoluteValue(i, right);
}

