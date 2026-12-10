class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        long long currk = k;
        long long curr = k;
        sort(nums.begin(),nums.end());
        long long sum  = curr*(curr+1)/2;
        int prev = -1;

        for (auto it : nums)
        {
            if (prev == it)
                continue;
            prev = it; 
            if (it <= currk)
            {
                sum-=it;
                currk++;
                sum+=currk;
            }
            if (it > currk)
            {
                break;
            }
        }
        return sum;
    }
};