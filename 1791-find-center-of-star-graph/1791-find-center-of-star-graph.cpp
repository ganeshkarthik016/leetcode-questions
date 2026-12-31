class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        unordered_map<int, int> freq;

        for (auto& edge : e) {
            int u = edge[0], v = edge[1];

            if (++freq[u] > 1) return u;
            if (++freq[v] > 1) return v;
        }

        return -1;
    }
};