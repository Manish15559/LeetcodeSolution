class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
        vector<pair<int,int>>arr;
        for(int idx=0;idx<n;idx++) arr.push_back({ratings[idx],idx});
        sort(arr.begin(),arr.end());
        vector<int>candies(n,0);
        int totalCandiesRequired=0;
        for(auto [rating,idx]:arr){
            int leftValue=(idx>0&&ratings[idx-1]!=ratings[idx])?(candies[idx-1]):0;
            int rightValue=(idx<(n-1)&&ratings[idx+1]!=ratings[idx])?(candies[idx+1]):0;
            candies[idx]=max(leftValue,rightValue)+1;
            totalCandiesRequired+=candies[idx];
        }
        return totalCandiesRequired;
    }
};