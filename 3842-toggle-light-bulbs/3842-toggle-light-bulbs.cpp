class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;

        for (auto it : bulbs)
        {
            mpp[it] ^= 1;
        }
        vector<int> arr;
        for (auto [x,y] : mpp)
        {
            if (y == 1)
            {
                arr.push_back(x);
            }
        }
        return arr;
    }
};