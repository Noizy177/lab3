#include "Establishment.h"
#include <iostream>
#include <iomanip>

Establishment::Establishment(const std::string& n, const std::string& a, int y, double r, int visitors, int seats_, int menuCount, int profit)
    : name(n), address(a), yearFounded(y), rating(r), visitorsPerMonth(visitors), seats(seats_), menuItemsCount(menuCount), totalProfit(profit) {
}

void Establishment::printInfo() const {
    std::cout << "\nНазвание: " << name << "\n";
    std::cout << "Адрес: " << address << "\n";
    std::cout << "Год основания: " << yearFounded << "\n";
    std::cout << "Рейтинг: " << std::fixed << std::setprecision(2) << rating << "\n";
    std::cout << "Посетителей в мес.: " << visitorsPerMonth << "\n";
    std::cout << "Мест: " << seats << "\n";
    std::cout << "Блюд в меню: " << menuItemsCount << "\n";
    std::cout << "Прибыль: " << totalProfit << "\n";
    std::cout << "Общее число посетителей(введённых месяцев): " << getTotalVisitorsAllMonths() << "\n";
    std::cout << "-------------------------------------\n";
}


