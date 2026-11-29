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
        set<pair<int, int>> st;
        for (auto restriction : restrictions) {
            st.insert({restriction[0], restriction[1]});
            st.insert({restriction[1], restriction[0]});
        }
        vector<bool> ans;
        for (auto request : requests) {
            int node1 = request[0];
            int node2 = request[1];
            if (st.find({node1, node2}) != st.end()) {
                ans.push_back(false);
                continue;
            }
            int ultiParentNode1 = obj->findParent(node1);
            int ultiParentNode2 = obj->findParent(node2);
            vector<int> node1Friends, node2Friends;
            for (int node = 0; node < n; node++) {
                int ultiParent = obj->findParent(node);
                if (ultiParent == ultiParentNode1)
                    node1Friends.push_back(node);
                else if (ultiParent == ultiParentNode2)
                    node2Friends.push_back(node);
            }
            bool canFriend = true;
            for (auto friend1 : node1Friends) {
                for (auto friend2 : node2Friends) {
                    if (st.find({friend1, friend2}) != st.end()) {
                        canFriend = false;
                        break;
                    }
                }
                if (canFriend == false)
                    break;
            }
            ans.push_back(canFriend);
            if (canFriend) {
                obj->unionBySize(node1, node2);
            }
        }
        return ans;
    }
};