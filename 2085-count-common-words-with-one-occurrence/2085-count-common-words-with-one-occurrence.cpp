class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int> mpp;
        unordered_map<string,int> mpp1;
        for (auto it: words1)
        {
            mpp[it]++;
        }
        for (auto it: words2)
        {
            mpp1[it]++;
        }
        int cnt =0;
        for (auto [x,y] : mpp)
        {
           if (y == 1 && mpp1.find(x) != mpp1.end() && mpp1[x] == 1) {
                cnt++;
            }
        }
        return cnt;
    }
};