#include "ivory_summit.h"

void count_ones_swar() {
    unsigned int word = 0xDEADBEEFu;
    word = word - ((word >> 1) & 0x55555555u);
    word = (word & 0x33333333u) + ((word >> 2) & 0x33333333u);
    word = (word + (word >> 4)) & 0x0F0F0F0Fu;
    unsigned int weight = (word * 0x01010101u) >> 24;
    int result = static_cast<int>(weight);
    (void)result;
}
