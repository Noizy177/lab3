#include "Cafe.h"
#include <iostream>
#include <algorithm>

Cafe::Cafe(const std::string& n, const std::string& a, int y, double r, int visitors, int seats_, int menuCount, int profit)
    : Establishment(n, a, y, r, visitors, seats_, menuCount, profit) {
}

void Cafe::reserve() {
    if (seats > 0) {
        --seats;
        rating = std::min(5.0, rating + 0.1);
        std::cout << "Резерв выполнен для кафе " << name << ". Осталось мест: " << seats << ". Рейтинг теперь: " << rating << "\n";
    }
    else {
        std::cout << "В кафе " << name << " нет свободных мест для резерва.\n";
    }
}

void Cafe::printInfo() const {
    std::cout << "[Кафе] ";
    Establishment::printInfo();
}

