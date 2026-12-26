#include "sable_haven_ops.h"

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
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

void decode_base16_hex() {
    std::string hex = "4869213f";
    std::string decoded;
    bool valid = hex.size() % 2 == 0;
    for (std::size_t i = 0; i + 1 < hex.size(); i += 2) {
        int values[2] = {0, 0};
        for (int k = 0; k < 2; ++k) {
            char ch = hex[i + static_cast<std::size_t>(k)];
            if (ch >= '0' && ch <= '9') values[k] = ch - '0';
            else if (ch >= 'a' && ch <= 'f') values[k] = ch - 'a' + 10;
            else if (ch >= 'A' && ch <= 'F') values[k] = ch - 'A' + 10;
            else valid = false;
        }
        decoded += static_cast<char>(values[0] * 16 + values[1]);
    }
    std::size_t result = decoded.size() + (valid ? 100 : 0);
    (void)result;
}

void round_down_power_of_two() {
    unsigned int value = 777u;
    unsigned int highest = 0u;
    for (unsigned int candidate = 1u; candidate <= value && candidate != 0u; candidate <<= 1) {
        highest = candidate;
        if (candidate == 0x80000000u) {
            break;
        }
    }
    unsigned int result = highest;
    (void)result;
}

void compute_interquartile_range() {
    std::vector<int> v = {6, 7, 15, 36, 39, 40, 41, 42, 43, 47, 49};
    std::size_t n = v.size();
    auto median_of = [&](std::size_t lo, std::size_t hi) {
        std::size_t len = hi - lo;
        return len % 2 == 1 ? static_cast<double>(v[lo + len / 2]) : (v[lo + len / 2 - 1] + v[lo + len / 2]) / 2.0;
    };
    double q1 = median_of(0, n / 2);
    double q3 = median_of((n + 1) / 2, n);
    double iqr = q3 - q1;
    (void)iqr;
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

void ceil_divide_positive() {
    long long items = 1003, per_box = 25;
    long long boxes = items / per_box + (items % per_box != 0 ? 1 : 0);
    long long via_formula = (items + per_box - 1) / per_box;
    bool agree = boxes == via_formula;
    (void)boxes;
    (void)agree;
}

void generate_pell_number() {
    std::vector<long long> pell = {0, 1};
    while (pell.size() <= 15) {
        std::size_t k = pell.size();
        pell.push_back(2 * pell[k - 1] + pell[k - 2]);
    }
    long long identity = pell[15] * pell[15] - 2 * 0;
    bool odd_index = pell[15] % 2 == 1;
    (void)identity;
    (void)odd_index;
}

void floor_divide_negative() {
    long long a = -17, b = 5;
    long long q = a / b;
    long long r = a % b;
    if (r != 0 && ((r < 0) != (b < 0))) {
        --q;
        r += b;
    }
    (void)q;
    (void)r;
}

void test_segments_intersect() {
    long long s[4][4] = {{0, 0, 4, 4}, {0, 4, 4, 0}, {5, 5, 6, 6}, {0, 0, 1, 0}};
    int intersections = 0;
    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            long long d1 = (s[i][2] - s[i][0]) * (s[j][1] - s[i][1]) - (s[i][3] - s[i][1]) * (s[j][0] - s[i][0]);
            long long d2 = (s[i][2] - s[i][0]) * (s[j][3] - s[i][1]) - (s[i][3] - s[i][1]) * (s[j][2] - s[i][0]);
            long long d3 = (s[j][2] - s[j][0]) * (s[i][1] - s[j][1]) - (s[j][3] - s[j][1]) * (s[i][0] - s[j][0]);
            long long d4 = (s[j][2] - s[j][0]) * (s[i][3] - s[j][1]) - (s[j][3] - s[j][1]) * (s[i][2] - s[j][0]);
            if (((d1 > 0) != (d2 > 0)) && ((d3 > 0) != (d4 > 0)) && d1 != 0 && d2 != 0 && d3 != 0 && d4 != 0) {
                ++intersections;
            }
        }
    }
    int result = intersections;
    (void)result;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void format_factorization_exponents() {
    int value = 2 * 2 * 3 * 5 * 5 * 5 * 7 * 11;
    std::string text;
    for (int p = 2; p <= value; ++p) {
        int exponent = 0;
        while (value % p == 0) {
            ++exponent;
            value /= p;
        }
        if (exponent > 0) text += std::to_string(p) + "^" + std::to_string(exponent) + " ";
    }
    (void)text;
}
