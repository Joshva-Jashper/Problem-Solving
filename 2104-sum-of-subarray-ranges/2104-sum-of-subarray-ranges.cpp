class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        long long total = 0;

        for (int i = 0; i < n; ++i) {
            int mn = nums[i];
            int mx = nums[i];
            for (int j = i; j < n; ++j) {
                if (nums[j] < mn) {
                    mn = nums[j];
                } else if (nums[j] > mx) {
                    mx = nums[j];
                }
                total += static_cast<long long>(mx) - mn;
            }
        }

        return total;
    }
};