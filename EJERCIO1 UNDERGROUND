#include <unordered_map>
#include <string>
using namespace std;

class UndergroundSystem {
private:
    // id -> (stationName, time)
    unordered_map<int, pair<string, int>> checkin;

    // (startStation + "_" + endStation) -> (totalTime, count)
    unordered_map<string, pair<int, int>> routes;

public:
    UndergroundSystem() {}

    void checkIn(int id, string stationName, int t) {
        checkin[id] = {stationName, t};
    }

    void checkOut(int id, string stationName, int t) {
        auto [startStation, startTime] = checkin[id];
        int duration = t - startTime;

        string key = startStation + "_" + stationName;

        if (routes.find(key) == routes.end()) {
            routes[key] = {0, 0};
        }

        routes[key].first += duration; // totalTime
        routes[key].second += 1;       // count
    }

    double getAverageTime(string startStation, string endStation) {
        string key = startStation + "_" + endStation;
        auto [total, count] = routes[key];
        return (double) total / count;
    }
};