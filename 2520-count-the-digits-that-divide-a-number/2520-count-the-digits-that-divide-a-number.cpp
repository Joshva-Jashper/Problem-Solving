class Solution {
public:
    int countDigits(int num) {
        int cnt = 0;
        string str = to_string(num);

        for (auto it: str)
        {
            int n = it-'0';
            if (num%n==0)
            {
                cnt++;
            }
        }
        return cnt;
    }
};