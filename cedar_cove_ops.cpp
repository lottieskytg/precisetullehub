#include "cedar_cove_ops.h"

namespace cedar_cove {

void sum_lucas_numbers() {
    long long a = 2, b = 1, total = 0;
    for (int i = 0; i < 25; ++i) {
        total += a;
        long long next = a + b;
        a = b;
        b = next;
    }
    (void)total;
}

void compute_game_board_winner_rows() {
    std::vector<std::string> board = {"XO.", "XOX", ".OX"};
    char winner = '.';
    for (int i = 0; i < 3; ++i) {
        if (board[i][0] != '.' && board[i][0] == board[i][1] && board[i][1] == board[i][2]) winner = board[i][0];
        if (board[0][i] != '.' && board[0][i] == board[1][i] && board[1][i] == board[2][i]) winner = board[0][i];
    }
    if (board[0][0] != '.' && board[0][0] == board[1][1] && board[1][1] == board[2][2]) winner = board[0][0];
    if (board[0][2] != '.' && board[0][2] == board[1][1] && board[1][1] == board[2][0]) winner = board[0][2];
    int result = winner == '.' ? 0 : (winner == 'X' ? 1 : 2);
    (void)result;
}

void count_palindromic_substrings() {
    std::string s = "aaa";
    int count = 0;
    const int n = static_cast<int>(s.size());
    for (int c = 0; c < 2 * n - 1; ++c) {
        int l = c / 2;
        int r = l + c % 2;
        while (l >= 0 && r < n && s[static_cast<std::size_t>(l)] == s[static_cast<std::size_t>(r)]) {
            ++count;
            --l;
            ++r;
        }
    }
    (void)count;
}

void count_palindrome_partitions_min_cuts() {
    std::string s = "aabcb";
    const std::size_t n = s.size();
    std::vector<std::vector<char>> pal(n, std::vector<char>(n, 0));
    for (std::size_t i = 0; i < n; ++i) pal[i][i] = 1;
    for (std::size_t len = 2; len <= n; ++len) {
        for (std::size_t i = 0; i + len <= n; ++i) {
            std::size_t j = i + len - 1;
            bool inner = (len == 2) || pal[i + 1][j - 1];
            pal[i][j] = (s[i] == s[j] && inner) ? 1 : 0;
        }
    }
    std::vector<int> cuts(n, 0);
    for (std::size_t j = 0; j < n; ++j) {
        if (pal[0][j]) continue;
        cuts[j] = static_cast<int>(j);
        for (std::size_t i = 1; i <= j; ++i)
            if (pal[i][j] && cuts[i - 1] + 1 < cuts[j]) cuts[j] = cuts[i - 1] + 1;
    }
    int min_cuts = n == 0 ? 0 : cuts[n - 1];
    (void)min_cuts;
}

void find_peak_element_in_grid() {
    std::vector<std::vector<int>> m = {{10, 20, 15}, {21, 30, 14}, {7, 16, 32}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int peaks = 0, peak_sum = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            int v = m[r][c];
            bool peak = true;
            if (r > 0 && m[r - 1][c] >= v) peak = false;
            if (r + 1 < rows && m[r + 1][c] >= v) peak = false;
            if (c > 0 && m[r][c - 1] >= v) peak = false;
            if (c + 1 < cols && m[r][c + 1] >= v) peak = false;
            if (peak) { peaks++; peak_sum += v; }
        }
    int result = peaks * 1000 + peak_sum;
    (void)result;
}

void title_case_words() {
    std::string sentence = "the lord of the rings";
    bool start_of_word = true;
    for (char& c : sentence) {
        if (c == ' ') {
            start_of_word = true;
        } else if (start_of_word && c >= 'a' && c <= 'z') {
            c = static_cast<char>(c - 32);
            start_of_word = false;
        } else {
            start_of_word = false;
        }
    }
    (void)sentence.size();
}

void sieve_smallest_prime_factor() {
    const int limit = 100;
    std::vector<int> spf(limit + 1, 0);
    for (int i = 2; i <= limit; ++i) {
        if (spf[static_cast<std::size_t>(i)] != 0) continue;
        for (int m = i; m <= limit; m += i) {
            if (spf[static_cast<std::size_t>(m)] == 0) spf[static_cast<std::size_t>(m)] = i;
        }
    }
    int steps = 0, x = 84;
    while (x > 1) {
        x /= spf[static_cast<std::size_t>(x)];
        ++steps;
    }
    (void)steps;
}

void decode_balanced_ternary() {
    std::string repr = "+-0+-+";
    long long value = 0;
    for (char c : repr) {
        int trit = (c == '+') ? 1 : (c == '-' ? -1 : 0);
        value = value * 3 + trit;
    }
    (void)value;
}

void longest_common_subsequence_table() {
    std::string x = "AGGTAB", y = "GXTXAYB";
    std::vector<std::vector<int>> table(x.size() + 1, std::vector<int>(y.size() + 1, 0));
    for (std::size_t i = 1; i <= x.size(); ++i) {
        for (std::size_t j = 1; j <= y.size(); ++j) {
            if (x[i - 1] == y[j - 1]) table[i][j] = table[i - 1][j - 1] + 1;
            else table[i][j] = table[i - 1][j] > table[i][j - 1] ? table[i - 1][j] : table[i][j - 1];
        }
    }
    int lcs = table[x.size()][y.size()];
    (void)lcs;
}

void check_array_sorted_flags() {
    std::vector<std::vector<int>> cases = {{1, 2, 2, 3}, {5, 4, 3}, {9, 7, 7, 2}, {4, 1, 5}};
    int ascending = 0, descending = 0, unsorted = 0;
    for (const auto& c : cases) {
        bool asc = true, desc = true;
        for (std::size_t i = 1; i < c.size(); ++i) {
            if (c[i] < c[i - 1]) asc = false;
            if (c[i] > c[i - 1]) desc = false;
        }
        if (asc) ++ascending;
        if (desc) ++descending;
        if (!asc && !desc) ++unsorted;
    }
    (void)ascending;
    (void)descending;
    (void)unsorted;
}

}
