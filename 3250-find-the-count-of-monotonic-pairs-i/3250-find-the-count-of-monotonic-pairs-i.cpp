class Solution {
public:
    long long findTotalWays(int idx, int prev, vector<int>& nums,
                            vector<vector<int>>& dp) {
        if (idx == nums.size())
            return 1;
        if (dp[idx][prev] != -1)
            return dp[idx][prev];
        int prev1 = prev;
        int prev2 = (idx > 0) ? (nums[idx - 1] - prev1) : 2000;
        long long ways = 0;
        int mod = 1e9 + 7;
        for (int num = 0; num <= nums[idx]; num++) {
            int num1 = num;
            int num2 = nums[idx] - num;
            if (prev1 <= num1 && num2 <= prev2) {
                ways += findTotalWays(idx + 1, num1, nums, dp);
                ways %= mod;
            }
        }
        return dp[idx][prev] = ways;
    }
    int countOfPairs(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(51, -1));
        
        return findTotalWays(0, 0, nums, dp);
    }
};