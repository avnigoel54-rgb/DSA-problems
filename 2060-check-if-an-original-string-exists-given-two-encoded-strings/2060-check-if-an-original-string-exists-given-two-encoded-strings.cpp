
class Solution {
public:
    string s1, s2;
    map<vector<int>, bool> dp;

    bool solve(int i, int j, int diff) {
        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m)
            return diff == 0;

        vector<int> key = {i, j, diff};

        if (dp.count(key))
            return dp[key];


        // Case 1: Digit in s1
        if (i < n && isdigit(s1[i])) {
            int val = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {

                val = val * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + val)) return dp[key] = true;
            }
        }

        // Case 2: Digit in s2
        if (j < m && isdigit(s2[j])) {
            int val = 0;

            for (int k = j; k < m && k < j + 3
                 && isdigit(s2[k]); k++) {

                val = val * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - val))
                    return dp[key] = true;
            }
        }

        // Case 3: Extra wildcard characters from s1
        if (diff > 0 && j < m && !isdigit(s2[j])) {
            if (solve(i, j + 1, diff - 1))
                return dp[key] = true;
        }

        // Case 4: Extra wildcard characters from s2
        if (diff < 0 && i < n && !isdigit(s1[i])) {
            if (solve(i + 1, j, diff + 1))
                return dp[key] = true;
        }

        // Case 5: Both explicit characters must match
        if (i < n && j < m && diff == 0 &&
            !isdigit(s1[i]) && !isdigit(s2[j]) &&
            s1[i] == s2[j]) {

            if (solve(i + 1, j + 1, 0))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        this->s1 = s1;
        this->s2 = s2;

        dp.clear();

        return solve(0, 0, 0);
    }
};
