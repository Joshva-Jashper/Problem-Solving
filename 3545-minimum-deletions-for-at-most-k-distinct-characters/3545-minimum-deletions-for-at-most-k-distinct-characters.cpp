class Solution {
public:
    int minDeletion(string s, int k) {
        map <char,int> mpp;

        for (auto it: s)
            mpp[it]++;

        if (mpp.size()< k)
            return 0; 

        vector<pair<char,int>> res;
        for (auto [x,y] : mpp)
        {
            res.push_back({x,y});
        }    

        sort(res.begin(),res.end(),[](pair<char,int> a ,pair<char,int> b)
        {
            return a.second > b.second;
        });
        int cnt = 0;

        for (int i=k;i<res.size();i++)
        {
            cnt+=res[i].second;
        }

        return cnt;

    }
};