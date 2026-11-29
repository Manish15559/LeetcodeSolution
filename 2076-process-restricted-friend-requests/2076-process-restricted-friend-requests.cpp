class DisJointSet {
public:
    vector<int> parent, size;
    DisJointSet(int n) {
        parent.resize(n, 0);
        size.resize(n, 1);
        for (int node = 0; node < n; node++)
            parent[node] = node;
    }
    int findParent(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findParent(parent[node]);
    }
    void unionBySize(int node1, int node2) {
        int ultiParentNode1 = findParent(node1);
        int ultiParentNode2 = findParent(node2);
        if (ultiParentNode1 == ultiParentNode2)
            return;
        if (size[ultiParentNode1] > size[ultiParentNode2]) {
            parent[ultiParentNode2] = ultiParentNode1;
            size[ultiParentNode1] += size[ultiParentNode2];

        } else {
            parent[ultiParentNode1] = ultiParentNode2;
            size[ultiParentNode2] += size[ultiParentNode1];
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        DisJointSet* obj = new DisJointSet(n);

        vector<bool> ans;
        for (auto request : requests) {
            int node1 = request[0];
            int node2 = request[1];
            int ultiParentNode1 = obj->findParent(node1);
            int ultiParentNode2 = obj->findParent(node2);
            if (ultiParentNode1 == ultiParentNode2) {
                ans.push_back(true);
                continue;
            }
            bool canFriend = true;
            for (auto restriction : restrictions) {
                int ultiParentRestrictionNode1 = obj->findParent(restriction[0]);
                int ultiParentRestrictionNode2 = obj->findParent(restriction[1]);
                if ((ultiParentRestrictionNode1 == ultiParentNode1 &&
                     ultiParentRestrictionNode2 == ultiParentNode2) ||
                    (ultiParentRestrictionNode2 == ultiParentNode1 &&
                     ultiParentRestrictionNode1 == ultiParentNode2)) {
                    canFriend = false;
                    break;
                }
            }

            ans.push_back(canFriend);
            if (canFriend) {
                obj->unionBySize(node1, node2);
            }
        }
        return ans;
    }
};