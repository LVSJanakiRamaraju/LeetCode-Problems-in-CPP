
class Solution {
public:
    int dp[41][41][2001];

    bool solve(int i, int j, int diff,
               const string& s1, const string& s2) {

        int n = s1.size(), m = s2.size();

        if (i == n && j == m)
            return diff == 0;

        int& res = dp[i][j][diff + 1000];

        if (res != -1)
            return res;

        res = 0;

        // Case 1: s1 contains a number
        int num = 0;
        for (int k = i; k < n && isdigit(s1[k]); k++) {
            num = num * 10 + (s1[k] - '0');

            if (solve(k + 1, j, diff + num, s1, s2))
                return res = 1;
        }

        // Case 2: s2 contains a number
        num = 0;
        for (int k = j; k < m && isdigit(s2[k]); k++) {
            num = num * 10 + (s2[k] - '0');

            if (solve(i, k + 1, diff - num, s1, s2))
                return res = 1;
        }

        // Case 3: Match an unknown character from s1
        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2))
                return res = 1;
        }

        // Case 4: Match an unknown character from s2
        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2))
                return res = 1;
        }

        // Case 5: Match two actual characters
        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && s1[i] == s2[j]) {

            if (solve(i + 1, j + 1, 0, s1, s2))
                return res = 1;
        }

        return res = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return solve(0, 0, 0, s1, s2);
    }
};
