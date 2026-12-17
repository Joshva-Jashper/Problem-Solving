class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n,1);
        vector<int> right(n,1);

        left[0] = 1;
        left[1] = 2;

        for (int i=2;i<n;i++)
        {
            int diff = nums[i] - nums[i-1];
            if ((nums[i-1]-nums[i-2]) == diff)
            {
                left[i] = left[i-1] + 1;
            }
            else
            {
                left[i] = 2;
            }
        }
        right[n-1] = 1;
        right[n-2] = 2;

        for (int i=n-3;i>=0;i--)
        {
            int diff = nums[i+1] - nums[i];

            if ((nums[i+2]-nums[i+1]) == diff)
            {
                right[i] = right[i+1]+1;
            }  
            else
            {
                right[i] = 2;
            }
        }

        int maxCount = 2;

        for (int i=0;i<n;i++)
        {
            if (i > 0)
                maxCount = max(maxCount, left[i-1] + 1);

            if (i < n-1)
                maxCount = max(maxCount, right[i+1] + 1);

            long long diff = 0;

            if (i == 0 || i == n-1)
                continue;
            
            diff = 1LL*nums[i+1] -nums[i-1];
            

            if (diff%2 !=0)
                continue;
            diff/=2;

            int l = 1;
            int r = 1;

            if (i >= 2 && 1LL * nums[i-1] - nums[i-2] == diff)
                l = left[i-1];

            if (i+2 < n &&1LL * nums[i+2] - nums[i+1] == diff)
                r = right[i+1];

            maxCount = max(maxCount, l + 1 + r);


        }
        return maxCount;
    }
};