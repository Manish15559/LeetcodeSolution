class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        int idx1 = 0;
        int idx2 = 0;
        while (idx1 < n && idx2 < m) {
            int sz = words[idx2].size();
            int idx3 = 0;
            while (idx1 < n && idx3 < sz && s[idx1] == words[idx2][idx3]) {
                idx1++;
                idx3++;
            }
            if (idx3 != sz)
                return false;
            idx2++;
        }
        return (idx1 == n);
    }
};