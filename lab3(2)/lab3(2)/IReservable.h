#pragma once

class IReservable {
public:
    virtual void reserve() = 0;
    virtual ~IReservable() = default;
};

