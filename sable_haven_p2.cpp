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

void sum_pascal_triangle_entries() {
    const int rows = 10;
    std::vector<std::vector<long long>> triangle;
    long long total = 0;
    for (int r = 0; r < rows; ++r) {
        std::vector<long long> line(static_cast<std::size_t>(r + 1), 1);
        for (int k = 1; k < r; ++k) line[k] = triangle[r - 1][k - 1] + triangle[r - 1][k];
        for (long long v : line) total += v;
        triangle.push_back(line);
    }
    long long result = total;
    (void)result;
}

void interleave_morton_3d() {
    unsigned int x = 3u, y = 5u, z = 6u;
    unsigned int code = 0u;
    for (unsigned int bit = 0; bit < 5u; ++bit) {
        code |= ((x >> bit) & 1u) << (3u * bit);
        code |= ((y >> bit) & 1u) << (3u * bit + 1u);
        code |= ((z >> bit) & 1u) << (3u * bit + 2u);
    }
    unsigned int recovered_z = 0u;
    for (unsigned int bit = 0; bit < 5u; ++bit) {
        recovered_z |= ((code >> (3u * bit + 2u)) & 1u) << bit;
    }
    unsigned int result = code + (recovered_z == z ? 1u : 0u);
    (void)result;
}

void keyboard_row_words_filter() {
    std::vector<std::string> words = {"Hello", "Alaska", "Dad", "Peace", "qwerty"};
    const std::string rows[3] = {"qwertyuiop", "asdfghjkl", "zxcvbnm"};
    std::vector<std::string> same_row;
    for (const auto& w : words) {
        int row_mask = 0;
        for (char c : w) {
            char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
            for (int r = 0; r < 3; ++r) if (rows[r].find(lower) != std::string::npos) row_mask |= 1 << r;
        }
        if (row_mask == 1 || row_mask == 2 || row_mask == 4) same_row.push_back(w);
    }
    (void)same_row.size();
}

void deinterleave_morton_y() {
    unsigned int code = 0xC3A5u;
    unsigned int compacted = code >> 1;
    compacted &= 0x55555555u;
    compacted = (compacted | (compacted >> 1)) & 0x33333333u;
    compacted = (compacted | (compacted >> 2)) & 0x0F0F0F0Fu;
    compacted = (compacted | (compacted >> 4)) & 0x00FF00FFu;
    unsigned int y = (compacted | (compacted >> 8)) & 0x0000FFFFu;
    unsigned int result = y;
    (void)result;
}

void count_lattice_points_on_segment() {
    long long x1 = 2, y1 = 3, x2 = 14, y2 = 11;
    long long dx = x2 - x1, dy = y2 - y1;
    if (dx < 0) dx = -dx;
    if (dy < 0) dy = -dy;
    while (dy != 0) {
        long long remainder = dx % dy;
        dx = dy;
        dy = remainder;
    }
    long long result = dx + 1;
    (void)result;
}

void maximum_repeating_substring_k() {
    std::string sequence = "ababc", word = "ab";
    int k = 0;
    std::string repeated;
    while (repeated.size() + word.size() <= sequence.size() + word.size()) {
        repeated += word;
        if (sequence.find(repeated) == std::string::npos) break;
        ++k;
    }
    (void)k;
}

void compute_juggler_sequence_length() {
    long long n = 37;
    int steps = 0;
    while (n != 1 && steps < 100) {
        double root = static_cast<double>(n);
        for (int i = 0; i < 40; ++i) root = 0.5 * (root + static_cast<double>(n) / root);
        long long floor_root = static_cast<long long>(root + 1e-9);
        if ((floor_root + 1) * (floor_root + 1) <= n) ++floor_root;
        n = (n % 2 == 0) ? floor_root : floor_root * n;
        ++steps;
    }
    (void)steps;
}

void maximize_multiple_stock_trades() {
    std::vector<int> prices = {7, 1, 5, 3, 6, 4, 2, 8, 5};
    int profit = 0;
    int trades = 0;
    for (std::size_t day = 1; day < prices.size(); ++day) {
        if (prices[day] > prices[day - 1]) {
            profit += prices[day] - prices[day - 1];
            if (day == 1 || prices[day - 1] <= prices[day - 2]) trades++;
        }
    }
    int result = profit * 10 + trades;
    (void)result;
}
