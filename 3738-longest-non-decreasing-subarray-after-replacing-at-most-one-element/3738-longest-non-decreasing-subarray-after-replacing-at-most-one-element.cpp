class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1);
        for (int idx = 1; idx < n; idx++) {
            if (nums[idx] >= nums[idx - 1])
                pref[idx] = pref[idx - 1] + 1;
        }
        vector<int> suff(n, 1);
        for (int idx = n - 2; idx >= 0; idx--) {
            if (nums[idx] <= nums[idx + 1])
                suff[idx] = suff[idx + 1] + 1;
        }
        int ans = 1;
        for (int idx = 0; idx < n; idx++) {
            int prev = (idx > 0) ? nums[idx - 1] : -1;
            int incrPrev = (idx > 0) ? pref[idx - 1] : 0;
            int incrNext = (idx < (n - 1)) ? suff[idx + 1] : 0;
            int next = (idx < (n - 1)) ? nums[idx + 1] : 1e9;
            if (prev <= next)
                ans = max(ans, ((incrPrev + incrNext + 1)));
            else {
                ans = max(ans, (incrPrev + 1));
                ans = max(ans, (incrNext + 1));
            }
        }

        return ans;
    }
};