#include "Multiplier.h"
#include <iostream>
#include <fstream>
#include <iomanip>

double Multiplier::calculate() const {
    double result = 1;
    for (size_t i = 0; i < numOperands; ++i)
        result *= operands[i];
    return result;
}

void Multiplier::logToScreen() const {
    std::cout << "[" << numOperands << "]" << std::endl;
    std::cout << std::fixed << std::setprecision(2);
    for (size_t i = 0; i < numOperands; ++i) {
        if (i > 0) std::cout << " * ";
        if (operands[i] < 0)
            std::cout << "(" << operands[i] << ")";
        else
            std::cout << operands[i];
    }
    std::cout << std::endl;

    std::cout << "Result: [" << calculate() << "]" << std::endl;
}

void Multiplier::logToFile(const std::string& filename) const {
    std::ofstream file(filename, std::ios_base::app);
    file << "[" << numOperands << "]" << std::endl;
    file << std::fixed << std::setprecision(2);
    for (size_t i = 0; i < numOperands; ++i) {
        if (i > 0) file << " * ";
        if (operands[i] < 0)
            file << "(" << operands[i] << ")";
        else
            file << operands[i];
    }
    file << std::endl;

    file << "Result: [" << calculate() << "]" << std::endl;
    file.close();
}

