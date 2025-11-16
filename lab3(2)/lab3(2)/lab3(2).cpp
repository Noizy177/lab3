#include <iostream>
#include <vector>
#include <typeinfo>
#include "Establishment.h"
#include "Restaurant.h"
#include "Cafe.h"
#include "IReservable.h"

int main() {

    setlocale(LC_ALL, "Russian");

    // создаём объекты с адресами и иной инфой
    Restaurant* r1 = new Restaurant("\"Атлас\"", "г. Донецк, ул. Университетская, 1", 2010, 4.3, 8000, 30, 40, 50000);
    Restaurant* r2 = new Restaurant("\"Sun City\"", "г. Донецк, пр. Ленинский, 15", 2015, 4.6, 10000, 25, 55, 75000);
    Cafe* c1 = new Cafe("\"Зефир\"", "г. Донецк, ул. Артёма, 5", 2018, 4.1, 4000, 20, 20, 20000);
    Cafe* c2 = new Cafe("\"Уют\"", "г. Донецк, пр. Ленинский, 2", 2021, 3.9, 3000, 15, 12, 10000);

    // добавим некоторые месячные данные
    r1->addMonthlyData(7500, 4.2);
    r1->addMonthlyData(8200, 4.4);
    r2->addMonthlyData(9800, 4.5);
    r2->addMonthlyData(10200, 4.7);
    c1->addMonthlyData(3900, 4.0);
    c1->addMonthlyData(4100, 4.2);
    c2->addMonthlyData(3100, 3.8);
    c2->addMonthlyData(2900, 4.0);

    // сохраним их в контейнер базовых указателей
    std::vector<Establishment*> places = { r1, r2, c1, c2 };

    std::cout << "Информация о заведениях:\n";
    for (auto p : places) {
        p->printInfo();
    }

    std::cout << "\nДемонстрация полиморфизма reserve():\n";
    for (auto p : places) {
        IReservable* r = dynamic_cast<IReservable*>(p);
        if (r != nullptr) {
            r->reserve();
        }
    }

    std::cout << "\nПосле резервов:\n";
    for (auto p : places) {
        p->printInfo();
    }

    std::cout << "\nRTTI:\n";
    for (auto p : places) {
        if (dynamic_cast<Restaurant*>(p)) {
            std::cout << p->getName() << " — это Restaurant\n";
        }
        else if (dynamic_cast<Cafe*>(p)) {
            std::cout << p->getName() << " — это Cafe\n";
        }
    }

    // очистка
    for (auto p : places) delete p;
    places.clear();

    return 0;
}


