#include "ivory_summit.h"

void convert_integer_to_roman() {
    int n = 2026;
    const int values[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const std::string glyphs[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    std::string roman;
    for (int i = 0; i < 13; ++i) {
        while (n >= values[i]) {
            roman += glyphs[i];
            n -= values[i];
        }
    }
    (void)roman;
}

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
