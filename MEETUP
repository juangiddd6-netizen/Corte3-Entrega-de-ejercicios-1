#include <vector>
#include <string>
#include <ctime>
using namespace std;

class Meetup {
public:
    static int getWeekday(int year, int month, int day) {
        tm time_in = {};
        time_in.tm_year = year - 1900;
        time_in.tm_mon = month - 1;
        time_in.tm_mday = day;
        mktime(&time_in);
        return time_in.tm_wday; // 0=Sunday
    }

    static int meetupDay(int year, int month, string weekday, string schedule) {
        // mapear días
        vector<string> days = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
        int target;

        for (int i = 0; i < 7; i++) {
            if (days[i] == weekday) {
                target = i;
                break;
            }
        }

        vector<int> candidates;

        // recorrer todo el mes (máximo 31 días)
        for (int d = 1; d <= 31; d++) {
            if (getWeekday(year, month, d) == target) {
                candidates.push_back(d);
            }
        }

        if (schedule == "first") return candidates[0];
        if (schedule == "second") return candidates[1];
        if (schedule == "third") return candidates[2];
        if (schedule == "fourth") return candidates[3];

        if (schedule == "last") return candidates.back();

        // teenth
        for (int d : candidates) {
            if (d >= 13 && d <= 19) return d;
        }

        return -1; // nunca debería pasar
    }
};