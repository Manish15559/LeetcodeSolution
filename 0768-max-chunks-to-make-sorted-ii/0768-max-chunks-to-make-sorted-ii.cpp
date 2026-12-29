class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        vector<int> arr1 = arr;
        int n = arr.size();
        sort(arr1.begin(), arr1.end());
        int chunkEnd = -1;
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (chunkEnd < i) {
                count++;
                chunkEnd = i;
            }
            int idx;
            for (int j = 0; j < n; j++) {
                if (arr1[i] == arr[j]) {
                    idx = j;
                    arr[j] = -1;
                    break;
                }
            }
            if (chunkEnd < idx)
                chunkEnd = idx;
        }
        return count;
    }
};