class Solution {
public:
    int minLights(vector<int>& lights) {
        // first find the positions which are not illuminates by the light;
        int n = lights.size();
        vector<int> illuminates(n + 1, 0);
        for (int idx = 0; idx < n; idx++) {
            if (lights[idx] == 0)
                continue;
            int leftEnd = max(0, (idx - lights[idx]));
            int rightEnd = min((n - 1), (idx + lights[idx]));
            illuminates[leftEnd]++;
            illuminates[rightEnd + 1]--;
        }
        for (int idx = 1; idx < n; idx++)
            illuminates[idx] += illuminates[idx - 1];
        int ans = 0;
        int count = 0;
        for (int idx = 0; idx < n; idx++) {
            if (illuminates[idx] == 0) {
                count++;

            } else {
                ans += ((count / 3) + ((count % 3)!=0));
                count = 0;
            }
            // cout<<count<<endl;
        }
        ans += ((count / 3) + ((count % 3)!=0));
        return ans;
    }
};