class Solution {
public:
    long long minInitialStrength(vector<int>& monsters, vector<vector<int>>& boosts) {
        int n = monsters.size();
        long long ans = 0;
        vector<long long> d(n + 1, 0);
        for(int i = 0; i < boosts.size(); i++) {
            int l = boosts[i][0];
            int r = boosts[i][1];
            int c = boosts[i][2];
            d[l] = d[l] + c;
            d[r + 1] = d[r + 1] - c;
        }
        for(int i = 1; i < n; i++) {
            d[i] = d[i - 1] + d[i];
        }
        int ind = -1;
        for(int i = n  - 1; i >= 0; i--) {
            if(d[i] < 1ll*monsters[i]) {
                ind = i;
                ans = monsters[i] - d[i];
                break;
            }
        }
        
        for(int i = 0; i < ind; i++) ans = ans + monsters[i];
        return ans;
    }
};