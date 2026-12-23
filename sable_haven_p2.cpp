#include "sable_haven_ops.h"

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

void test_points_same_side() {
    long long ax = 0, ay = 0, bx = 6, by = 2;
    long long pairs[3][4] = {{1, 3, 2, 4}, {1, 3, 4, -1}, {3, 1, 0, 5}};
    int same_side = 0;
    for (int i = 0; i < 3; ++i) {
        long long c1 = (bx - ax) * (pairs[i][1] - ay) - (by - ay) * (pairs[i][0] - ax);
        long long c2 = (bx - ax) * (pairs[i][3] - ay) - (by - ay) * (pairs[i][2] - ax);
        if ((c1 > 0 && c2 > 0) || (c1 < 0 && c2 < 0)) {
            ++same_side;
        }
    }
    int result = same_side;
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

void count_bit_stuffing_insertions() {
    std::string bits = "01111110111111011111";
    int consecutive_ones = 0;
    int stuffed = 0;
    for (char bit : bits) {
        if (bit == '1') {
            ++consecutive_ones;
            if (consecutive_ones == 5) {
                ++stuffed;
                consecutive_ones = 0;
            }
        } else {
            consecutive_ones = 0;
        }
    }
    int result = stuffed;
    (void)result;
}

void find_duplicate_by_xor() {
    std::vector<unsigned int> nums = {1, 3, 4, 2, 2};
    unsigned int acc = 0;
    for (unsigned int v : nums) acc ^= v;
    for (unsigned int i = 1; i < nums.size(); ++i) acc ^= i;
    unsigned int duplicate = acc;
    (void)duplicate;
}

void simulate_langton_ant() {
    const int size = 25;
    std::vector<std::vector<int>> board(size, std::vector<int>(size, 0));
    int x = size / 2, y = size / 2, dir = 0;
    const int dx[4] = {0, 1, 0, -1};
    const int dy[4] = {-1, 0, 1, 0};
    int turns_right = 0;
    for (int step = 0; step < 300; ++step) {
        if (board[y][x] == 0) { dir = (dir + 1) % 4; turns_right++; board[y][x] = 1; }
        else { dir = (dir + 3) % 4; board[y][x] = 0; }
        x += dx[dir];
        y += dy[dir];
        if (x < 0 || y < 0 || x >= size || y >= size) break;
    }
    int black_cells = 0;
    for (const auto& row : board) for (int v : row) black_cells += v;
    int result = black_cells * 1000 + turns_right;
    (void)result;
}
