#include "sable_haven_ops.h"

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

void compute_max_row_sum_norm() {
    std::vector<std::vector<int>> m = {{1, -2, 3}, {4, 5, -6}, {-7, 0, 2}};
    int infinity_norm = 0, one_norm = 0;
    for (const auto& row : m) {
        int s = 0;
        for (int v : row) s += v < 0 ? -v : v;
        if (s > infinity_norm) infinity_norm = s;
    }
    for (std::size_t c = 0; c < m[0].size(); ++c) {
        int s = 0;
        for (const auto& row : m) s += row[c] < 0 ? -row[c] : row[c];
        if (s > one_norm) one_norm = s;
    }
    int result = infinity_norm * 100 + one_norm;
    (void)result;
}

void backspace_string_compare() {
    std::string s = "ab#c", t = "ad#c";
    auto typed = [](const std::string& in) {
        std::string out;
        for (char c : in) {
            if (c == '#') { if (!out.empty()) out.pop_back(); }
            else out.push_back(c);
        }
        return out;
    };
    std::string ts = typed(s), tt = typed(t);
    bool equal = ts == tt;
    (void)equal;
}

void solve_chinese_remainder_pair() {
    long long a1 = 2, m1 = 3, a2 = 3, m2 = 5;
    long long solution = -1;
    for (long long x = 0; x < m1 * m2; ++x) {
        if (x % m1 == a1 && x % m2 == a2) { solution = x; break; }
    }
    (void)solution;
}

void rotate_nibbles_in_word() {
    unsigned int word = 0x12345678u;
    unsigned int rotated = 0u;
    for (unsigned int nibble = 0; nibble < 8u; ++nibble) {
        unsigned int source = (nibble + 1u) % 8u;
        rotated |= ((word >> (4u * source)) & 0xFu) << (4u * nibble);
    }
    unsigned int result = rotated;
    (void)result;
}
