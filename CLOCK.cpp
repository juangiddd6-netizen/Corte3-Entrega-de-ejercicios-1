#include <string>
#include <iomanip>
#include <sstream>
using namespace std;

class Clock {
private:
    int totalMinutes; // siempre normalizado [0, 1439]

    // normalizar minutos
    static int normalize(int minutes) {
        int mod = 1440; // 24 * 60
        return ((minutes % mod) + mod) % mod;
    }

public:
    // constructor
    Clock(int hour, int minute) {
        totalMinutes = normalize(hour * 60 + minute);
    }

    // sumar minutos
    Clock plus(int minutes) const {
        return Clock(0, totalMinutes + minutes);
    }

    // restar minutos
    Clock minus(int minutes) const {
        return Clock(0, totalMinutes - minutes);
    }

    // igualdad
    bool operator==(const Clock& other) const {
        return totalMinutes == other.totalMinutes;
    }

    // formato HH:MM
    string toString() const {
        int h = totalMinutes / 60;
        int m = totalMinutes % 60;

        stringstream ss;
        ss << setw(2) << setfill('0') << h << ":"
           << setw(2) << setfill('0') << m;
        return ss.str();
    }
};