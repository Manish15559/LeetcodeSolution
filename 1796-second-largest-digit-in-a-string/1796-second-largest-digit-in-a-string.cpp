class Solution {
public:
    int secondHighest(string s) {
        set<int>digitAppeared;
        for(auto ch:s){
            if('0'<=ch&&ch<='9') digitAppeared.insert((ch-'0'));
        }
        for(auto it:digitAppeared) cout<<it<<" ";
     
        if(digitAppeared.size()<=1) return -1;
        auto secondHighest = digitAppeared.rbegin();
        return *(++secondHighest);
    }
};