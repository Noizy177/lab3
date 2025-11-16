#include <iostream>
#include <fstream>
#include "ExpressionEvaluator.h"
#include "Summator.h"
#include "Multiplier.h"
#include "CustomExpressionEvaluator.h"
#include "IShuffle.h"

int main() {
    
    setlocale(LC_ALL, "Russian");

    std::ofstream clearFile("Lab3.log", std::ios_base::trunc);
    clearFile.close();

    ExpressionEvaluator* evaluators[3];

    evaluators[0] = new CustomExpressionEvaluator(5);
    double customOps[] = { 1, -5, 2.5, 10, 8 };
    evaluators[0]->setOperands(customOps, 5);

    evaluators[1] = new Summator(6);
    double sumOps[] = { 15, -7.5, 3.2, 8.7, -1.5, -9.5 };
    evaluators[1]->setOperands(sumOps, 6);

    evaluators[2] = new Multiplier(3);
    evaluators[2]->setOperand(0, -8);
    evaluators[2]->setOperand(1, 7);
    evaluators[2]->setOperand(2, -0.5);

    std::cout << "=== Исходное ===" << std::endl;
    for (size_t i = 0; i < 3; ++i) {
        evaluators[i]->logToFile("Lab3.log");
        evaluators[i]->logToScreen();
        std::cout << "------------------------" << std::endl;
    }

    std::cout << "=== После сортировки ===" << std::endl;
    for (size_t i = 0; i < 3; ++i) {
        IShuffle* shuffleable = dynamic_cast<IShuffle*>(evaluators[i]);
        if (shuffleable != nullptr) {
            shuffleable->shuffle();
            evaluators[i]->logToScreen();
            std::cout << "------------------------" << std::endl;
        }
    }

    for (size_t i = 0; i < 3; ++i) {
        delete evaluators[i];
    }

    return 0;
}


