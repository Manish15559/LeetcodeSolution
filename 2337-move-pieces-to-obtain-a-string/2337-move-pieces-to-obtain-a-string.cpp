class Solution {
public:
    bool canChange(string start, string target) {
        int n = start.size();
        int idx = 0;
        int countLSurplus = 0;
        for (int idx = 0; idx < n; idx++) {
            if (target[idx] == 'L')
                countLSurplus++;
            if (start[idx] == 'L')
                countLSurplus--;
            if (countLSurplus < 0)
                return false;
            if (target[idx] == 'R' || start[idx] == 'R') {
                if (countLSurplus != 0)
                    return false;
            }
        }
        int countRSurplus = 0;
        for (int idx = n - 1; idx >= 0; idx--) {
            if (target[idx] == 'R')
                countRSurplus++;
            if (start[idx] == 'R')
                countRSurplus--;
            if (countRSurplus < 0)
                return false;
            if (target[idx] == 'L' || start[idx] == 'L') {
                if (countRSurplus != 0)
                    return false;
            }
        }
        if(countRSurplus>0||countLSurplus) return false;
        return true;
    }
};