class Solution {
public:
    int findDup(vector<int>& nums,int k)
    {
        map<int,int> mpp;
        for (int i=k;i<nums.size();i++)
        {
            mpp[nums[i]]++;
        }
        for (auto [x,y] : mpp)
        {
            if (y>1)
                return false;
        }
        return true;
    }
    int minimumOperations(vector<int>& nums) {
        int cnt = 0;
        int n =0;
        while (!findDup(nums,n))
        {
            cnt++;
            if (nums.size()-n <3)
            {
                
                return cnt;
            }
            n+=3;
        }
        return cnt;

    }
};