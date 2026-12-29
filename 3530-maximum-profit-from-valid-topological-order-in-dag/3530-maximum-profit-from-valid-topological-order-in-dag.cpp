class Solution {
public:
    int helper(int count, int bitmask, int n, vector<int>& indegree,
               vector<int> adj[], vector<int>& score, vector<int>& dp) {
        if (count > n)
            return 0;

        if (dp[bitmask] != -1)
            return dp[bitmask];
        int op1 = 0;
        for (int node = 0; node < n; node++) {
            if (indegree[node] == 0 && ((bitmask >> node) & 1) == 0) {
                for (auto adjNode : adj[node])
                    indegree[adjNode]--;

                op1 = max(op1, (count * score[node] +
                                helper(count + 1, (bitmask | (1 << node)), n,
                                       indegree, adj, score, dp)));
                for (auto adjNode : adj[node])
                    indegree[adjNode]++;
            }
        }
        return dp[bitmask] = op1;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> indegree(n, 0);
        vector<int> adj[n];
        for (auto edge : edges) {
            indegree[edge[1]]++;
            adj[edge[0]].push_back(edge[1]);
        }
        vector<int> dp((1 << n), -1);

        return helper(1, 0, n, indegree, adj, score, dp);
    }
};