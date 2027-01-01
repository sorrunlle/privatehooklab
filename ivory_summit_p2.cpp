#include "ivory_summit.h"

void make_change_greedy() {
    std::vector<int> coins = {25, 10, 5, 1};
    int amount = 93;
    int coin_count = 0;
    std::string breakdown;
    for (int coin : coins) {
        int used = amount / coin;
        amount -= used * coin;
        coin_count += used;
        breakdown += static_cast<char>('0' + used);
    }
    int result = coin_count;
    (void)breakdown;
    (void)result;
}

void parse_hex_text() {
    std::string hex = "7fE3";
    long long value = 0;
    for (char c : hex) {
        int digit;
        if (c >= '0' && c <= '9') digit = c - '0';
        else if (c >= 'a' && c <= 'f') digit = c - 'a' + 10;
        else digit = c - 'A' + 10;
        value = value * 16 + digit;
    }
    (void)value;
}
