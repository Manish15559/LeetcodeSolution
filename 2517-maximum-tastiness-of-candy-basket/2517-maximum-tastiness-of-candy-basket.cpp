class Solution {
public:
    bool check(int diff, vector<int> price, int k) {
        k--;
        int curr = price[0];
        for (int idx = 1; idx < price.size(); idx++) {
            if ((price[idx] - curr) >= diff) {
                curr = price[idx];
                k--;
            }
        }
        return k <= 0;
    }
    int maximumTastiness(vector<int>& price, int k) {
        // the smallest difference ebtween price of candies in a basket is
        // mazimi
        sort(price.begin(), price.end());
        int low = 0;
        int high = price.back() - price[0];
        while ((high - low) > 1) {
            int mid = (low + high) / 2;
            if (check(mid, price, k))
                low = mid;
            else
                high = mid - 1;
        }
        if (check(high, price, k))
            return high;
        else
            return low;
    }
};