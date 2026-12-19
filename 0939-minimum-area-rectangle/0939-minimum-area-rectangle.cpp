class Solution {
public:
    int minAreaRect(vector<vector<int>>& points) {

        set<pair<int, int>> st;
        for (auto point : points) {
            st.insert({point[0], point[1]});
        }
        int n = points.size();
        int minArea = INT_MAX;
        for (int idx1 = 0; idx1 < n; idx1++) {
            for (int idx2 = idx1 + 1; idx2 < n; idx2++) {
                int x1 = points[idx1][0];
                int y1 = points[idx1][1];
                int x2 = points[idx2][0];
                int y2 = points[idx2][1];
                if(x1==x2||y1==y2) continue;
                if (st.find({x1, y2}) != st.end() &&
                    st.find({x2, y1}) != st.end()) {
                    // cout<<idx1<<" "<<idx2<<endl;
                    int length = abs((x2 - x1));
                    int breadth = abs((y2 - y1));
                    minArea = min(minArea, (length * breadth));
                }
            }
        }
        return (minArea==INT_MAX)?0:minArea;
    }
};