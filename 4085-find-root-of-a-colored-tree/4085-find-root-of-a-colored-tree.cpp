class Solution {
public:
    int findColoredRoot(vector<vector<int>>& edges, string colors) {

        // a single node should have indegree 0
        // degree of a node should less than qual 3 , all nodes should
        // visistable in the from the root;
        int n = colors.size();
        vector<int> adj[n];
        vector<int> degree(n, 0), indegree(n, 0);
        for (auto edge : edges) {
            int node1 = edge[0];
            int node2 = edge[1];
            degree[node1]++;
            degree[node2]++;
            if ((colors[node1] == 'R' && colors[node2] == 'B') ||
                (colors[node1] == 'B' && colors[node2] == 'W') ||
                (colors[node1] == 'W' && colors[node2] == 'R')) {
                adj[node1].push_back(node2);
                indegree[node2]++;
            } else if ((colors[node1] == 'B' && colors[node2] == 'R') ||
                       (colors[node1] == 'W' && colors[node2] == 'B') ||
                       (colors[node1] == 'R' && colors[node2] == 'W')) {
                adj[node2].push_back(node1);
                indegree[node1]++;
            } else
                return -1;
        }
        int root = -1;
        for (int node = 0; node < n; node++) {
          
            if (degree[node] > 3)
                return -1;
            if (indegree[node] == 0) {
                if (root != -1 || degree[node] == 3)
                    return -1;
                root = node;
            } else if (indegree[node] != 1)
                return -1;
        }
        return root;
    }
};