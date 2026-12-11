class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m)
            return false;

        int j0 = 0, j1 = 0;

        for (int i = 0; i < m; i++)
        {
            if (j1 < n && t[i] == s[j1])
                j1++;

            if (j0 < n)
            {
                j1 = max(j1, j0 + 1);

                if (t[i] == s[j0])
                    j0++;
            }

            if (j1 == n)
                return true;
        }

        return j1 == n;
    }
};