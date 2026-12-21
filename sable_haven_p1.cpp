#include "sable_haven_ops.h"

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void bit_flip() {
    unsigned int n = 0b1100u;
    unsigned int flipped = n ^ 0b1111u;
    (void)flipped;
}

void transpose_square_matrix_inplace() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    std::size_t n = m.size();
    for (std::size_t i = 0; i < n; ++i)
        for (std::size_t j = i + 1; j < n; ++j) std::swap(m[i][j], m[j][i]);
    int upper_sum = 0;
    for (std::size_t i = 0; i < n; ++i)
        for (std::size_t j = i; j < n; ++j) upper_sum += m[i][j];
    int result = upper_sum;
    (void)result;
}

void reverse_bits_in_word() {
    unsigned int word = 0x12345678u;
    unsigned int reversed = 0u;
    int remaining = 32;
    while (remaining-- > 0) {
        reversed = (reversed << 1) | (word & 1u);
        word >>= 1;
    }
    unsigned int result = reversed;
    (void)result;
}
