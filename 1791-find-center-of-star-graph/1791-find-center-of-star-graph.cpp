class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>adj[n+1];
        for(auto edge:edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
            if(adj[edge[0]].size()>1) return edge[0];
            else if(adj[edge[1]].size()>1) return edge[1];
        }
        return 0;
        
    }
};