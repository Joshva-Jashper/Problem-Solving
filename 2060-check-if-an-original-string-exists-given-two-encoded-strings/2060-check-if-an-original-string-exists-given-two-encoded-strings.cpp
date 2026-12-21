class Solution {
public:
    int dp[41][41][2001];

    bool solve(int i, int j, int diff, string& s1, string& s2)
    {
        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m)
            return diff == 0;

        int& ans = dp[i][j][diff + 1000];

        if (ans != -1)
            return ans;

        if (i < n && isdigit(s1[i]) && diff <= 0)
        {
            int num = 0;

            for (int k = i; k < n && isdigit(s1[k]); k++)
            {
                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2))
                    return ans = true;
            }
        }

        if (j < m && isdigit(s2[j]) && diff >= 0)
        {
            int num = 0;

            for (int k = j; k < m && isdigit(s2[k]); k++)
            {
                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2))
                    return ans = true;
            }
        }

        if (diff > 0 && j < m && isalpha(s2[j]))
        {
            if (solve(i, j + 1, diff - 1, s1, s2))
                return ans = true;
        }

        if (diff < 0 && i < n && isalpha(s1[i]))
        {
            if (solve(i + 1, j, diff + 1, s1, s2))
                return ans = true;
        }

        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && s1[i] == s2[j])
        {
            if (solve(i + 1, j + 1, 0, s1, s2))
                return ans = true;
        }

        return ans = false;
    }

    bool possiblyEquals(string s1, string s2)
    {
        memset(dp, -1, sizeof(dp));

        return solve(0, 0, 0, s1, s2);
    }
};