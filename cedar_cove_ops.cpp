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

}
