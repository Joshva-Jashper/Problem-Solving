class Solution {
public:
    int longestSubarray(vector<int>& arr) {
        int n = arr.size();
        vector<int> prefix(n);
        vector<int> suffix(n);

        int cnt = 1;

        for (int i=0;i<n;i++)
        {
            if (i==0)
            {
                prefix[i] = 1;
                cnt++;
            }
            else if (arr[i] >= arr[i-1])
            {
                prefix[i] = cnt;
                cnt++;
            }
            else
            {
                cnt = 1;
                prefix[i] =cnt;
                cnt++;
            }
        }
        cnt = 1;
        for (int i=n-1;i>=0;i--)
        {
            if (i==n-1)
            {
                suffix[n-1] = 1;
                cnt++;
            }
            else if (arr[i] <= arr[i+1])
            {
                suffix[i] = cnt;
                cnt++;
            }
            else
            {
                cnt = 1;
                suffix[i] = cnt;
                cnt++;
            }    
        }

        int maxCount = 0;
        
        for (int i=0;i<n;i++)
        {
            int left = (i > 0) ? prefix[i-1] : 0;
            int right = (i < n-1) ? suffix[i+1] : 0;

            maxCount = max(maxCount, left+1);
            maxCount = max(maxCount, right+1);

            if ( i-1 >=0 and i < n-1 and arr[i-1] <= arr[i+1])
            {
                maxCount = max(maxCount,left+right+1);
            }
            
        }
        return maxCount;
    }
};