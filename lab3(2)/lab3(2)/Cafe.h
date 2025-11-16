#pragma once
#include "Establishment.h"
#include "IReservable.h"

class Cafe : public Establishment, public IReservable {
public:
    Cafe() = default;
    Cafe(const std::string& n, const std::string& a, int y, double r, int visitors, int seats_, int menuCount, int profit = 0);

    void reserve() override;
    void printInfo() const override;
};


