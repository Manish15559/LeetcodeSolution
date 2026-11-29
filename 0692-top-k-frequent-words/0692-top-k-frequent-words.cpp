class Solution {
public:
    class Comp {
        public :
        bool operator()(pair<int, string> a, pair<int, string> b) {
            if (a.first == b.first)
                return a.second < b.second;
            return a.first > b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> frequency;
        for (auto word : words) {
            frequency[word]++;
        }
        priority_queue<pair<int, string>, vector<pair<int, string>>, Comp > pq;
        for (auto [word, count] : frequency) {
            pq.push({count, word});
            if (pq.size() > k)
                pq.pop();
        }
        vector<string> ans;
        while (!pq.empty()) {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};