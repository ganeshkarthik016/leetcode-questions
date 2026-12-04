class Solution {
public:
    int maximumWidth(vector<int>& planks) {
        int n = planks.size();
        unordered_map<int, int> fre;
        for(int i = 0; i < n; i++) {
            fre[planks[i]]++;
        }
        set<int> st;
        for(int i = 0; i < n; i++) {
            st.insert(planks[i]);
        }

        vector<int> v(st.begin(), st.end());
        int ans = 0;
        unordered_map<int, int> m;
        for(int i = 0; i < v.size(); i++) {
           m[v[i]] += fre[v[i]];
            m[v[i]*2] += (fre[v[i]] / 2);
            for(int j = i + 1; j < v.size(); j++) {
                m[v[i] + v[j]] += min(fre[v[i]], fre[v[j]]);
            }
        }
        for(auto it : m) {
            ans = max(ans, it.second);
        }
        return ans;
    }
};