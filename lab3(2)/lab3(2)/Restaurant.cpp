#include "Restaurant.h"
#include <iostream>

Restaurant::Restaurant(const std::string& n, const std::string& a, int y, double r, int visitors, int seats_, int menuCount, int profit)
    : Establishment(n, a, y, r, visitors, seats_, menuCount, profit) {
}

void Restaurant::reserve() {
    if (seats > 0) {
        --seats;
        totalProfit += 100; // 100 руб
        std::cout << "Резерв выполнен для ресторана " << name << ". Осталось мест: " << seats << "\n";
    }
    else {
        std::cout << "В ресторане " << name << " нет свободных мест для резерва.\n";
    }
}

void Restaurant::printInfo() const {
    std::cout << "[Ресторан] ";
    Establishment::printInfo();
}