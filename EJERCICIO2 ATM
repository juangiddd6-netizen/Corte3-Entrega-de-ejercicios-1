#include <vector>
using namespace std;

class ATM {
private:
    long long cnt[5] = {0};               // cantidad de billetes
    int d[5] = {20, 50, 100, 200, 500};  // denominaciones

public:
    ATM() {}

    void deposit(vector<int> banknotesCount) {
        for (int i = 0; i < 5; i++) {
            cnt[i] += banknotesCount[i];
        }
    }

    vector<int> withdraw(int amount) {
        vector<int> used(5, 0);

        // intentar de mayor a menor
        for (int i = 4; i >= 0; i--) {
            int take = min((long long)(amount / d[i]), cnt[i]);
            used[i] = take;
            amount -= take * d[i];
        }

        // si no se pudo completar
        if (amount != 0) {
            return {-1};
        }

        // actualizar estado
        for (int i = 0; i < 5; i++) {
            cnt[i] -= used[i];
        }

        return used;
    }
};