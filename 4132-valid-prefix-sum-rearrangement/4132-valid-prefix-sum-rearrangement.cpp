
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        vector<int> merovantix = nums;

        sort(merovantix.begin(), merovantix.end());

        int n = merovantix.size();

        long long total = 0;
        for (int x : merovantix) {
            total += x;
        }

        if (total == k) {
            return {};
        }

        vector<long long> pre(n + 1, 0);

        for (int i = 0; i < n; i++) {
            pre[i + 1] = pre[i] + merovantix[i];
        }

        for (int j = 0; j < n; j++) {
            long long tar1 = pre[j] + k;

            auto it1 = lower_bound(
                pre.begin() + j + 1,
                pre.end(),
                tar1
            );

            if (it1 != pre.end() && *it1 == tar1) {
                continue;
            }

            long long tar2 = pre[j] + k - total;

            auto it2 = lower_bound(
                pre.begin(),
                pre.begin() + j + 1,
                tar2
            );

            if (it2 != pre.begin() + j + 1 && *it2 == tar2) {
                continue;
            }

            vector<int> ans;

            ans.insert(ans.end(), merovantix.begin() + j, merovantix.end());
            ans.insert(ans.end(), merovantix.begin(), merovantix.begin() + j);

            return ans;
        }

        return {};
    }
};
