#include <unordered_map>
#include <set>
using namespace std;

class AuctionSystem {
private:
    // itemId -> set ordenado (bidAmount, userId)
    unordered_map<int, set<pair<int, int>>> items;

    // userId -> (itemId -> bidAmount)
    unordered_map<int, unordered_map<int, int>> users;

public:
    AuctionSystem() {}

    void addBid(int userId, int itemId, int bidAmount) {
        // si ya existe, eliminar anterior
        if (users[userId].count(itemId)) {
            removeBid(userId, itemId);
        }

        users[userId][itemId] = bidAmount;
        items[itemId].insert({bidAmount, userId});
    }

    void updateBid(int userId, int itemId, int newAmount) {
        int oldAmount = users[userId][itemId];

        items[itemId].erase({oldAmount, userId});
        items[itemId].insert({newAmount, userId});

        users[userId][itemId] = newAmount;
    }

    void removeBid(int userId, int itemId) {
        int oldAmount = users[userId][itemId];

        items[itemId].erase({oldAmount, userId});
        users[userId].erase(itemId);
    }

    int getHighestBidder(int itemId) {
        if (!items.count(itemId) || items[itemId].empty()) {
            return -1;
        }

        return items[itemId].rbegin()->second;
    }
};