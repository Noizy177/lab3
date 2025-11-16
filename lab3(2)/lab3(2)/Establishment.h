#pragma once
#include <string>
#include <vector>

class Establishment {
protected:
    std::string name;
    std::string address;
    int yearFounded = 0;
    double rating = 0.0;
    int visitorsPerMonth = 0;
    int seats = 0; // количество свободных/всего мест
    int menuItemsCount = 0; // количество блюд в меню
    int totalProfit = 0; // суммарная прибыль
    std::vector<int> monthlyVisitors;
    std::vector<double> monthlyRatings;

public:
    Establishment() = default;
    Establishment(const std::string& n, const std::string& a, int y, double r, int visitors, int seats_, int menuCount, int profit = 0);
    virtual ~Establishment() = default;

    // геттеры/сеттеры
    const std::string& getName() const { return name; }
    const std::string& getAddress() const { return address; }
    int getYearFounded() const { return yearFounded; }
    double getRating() const { return rating; }
    int getVisitorsPerMonth() const { return visitorsPerMonth; }
    int getSeats() const { return seats; }
    int getMenuItemsCount() const { return menuItemsCount; }
    int getTotalProfit() const { return totalProfit; }

    void setName(const std::string& n) { name = n; }
    void setAddress(const std::string& a) { address = a; }
    void setYearFounded(int y) { yearFounded = y; }
    void setRating(double r) { rating = r; }
    void setVisitorsPerMonth(int v) { visitorsPerMonth = v; }
    void setSeats(int s) { seats = s; }
    void setMenuItemsCount(int m) { menuItemsCount = m; }
    void setTotalProfit(int p) { totalProfit = p; }

    void addMonthlyData(int visitors, double ratingVal) {
        monthlyVisitors.push_back(visitors);
        monthlyRatings.push_back(ratingVal);
    }

    int getTotalVisitorsAllMonths() const {
        int sum = 0;
        for (int v : monthlyVisitors) sum += v;
        return sum;
    }

    double getAverageRatingAllMonths() const {
        if (monthlyRatings.empty()) return 0.0;
        double s = 0.0;
        for (double r : monthlyRatings) s += r;
        return s / monthlyRatings.size();
    }

    virtual void printInfo() const;
};



