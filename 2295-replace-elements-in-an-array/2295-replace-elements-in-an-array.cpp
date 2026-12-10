class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;

        for (int i =0;i<nums.size();i++)
        {
            mpp[nums[i]] = i;
        }
        for (auto el : operations)
        {
            int element = el[0];
            int elReplace = el[1];
            int elIndex = mpp[element];
            mpp.erase(nums[elIndex]);
            nums[elIndex] = elReplace;
            mpp[elReplace] = elIndex;
            
        }
        return nums;
    }
};