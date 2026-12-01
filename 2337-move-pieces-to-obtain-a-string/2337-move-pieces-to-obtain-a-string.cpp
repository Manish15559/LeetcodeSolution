class Solution {
public:
    bool canChange(string start, string target) {
        int n = target.size();
        int idx1 = 0;
        int idx2 = 0;
        while (idx1 <= n && idx2 <= n) {
            while (idx1 < n && start[idx1] == '_')
                idx1++;
            while (idx2 < n && target[idx2] == '_')
                idx2++;
                cout<<idx1<<" "<<idx2<<endl;
            if (idx1 == n || idx2 == n)
                return (idx1 == n && idx2 == n);
            if (start[idx1] != target[idx2])
                return false;
            if (start[idx1] == 'L' && idx1 < idx2)
                return false;
            if (target[idx2] == 'R' && idx1 > idx2)
                return false;
            idx1++;
            idx2++;
        }
        return true;
    }
};