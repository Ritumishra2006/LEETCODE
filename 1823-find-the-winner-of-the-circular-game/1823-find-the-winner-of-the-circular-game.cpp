class Solution {
public:
    void solve(vector<int> v, int k, int i, int& ans) {
        if(v.size() == 1) {
            ans = v[0];
            return;
        }

        i = (i + k-1) % v.size();
        v.erase(v.begin() + i);

        solve(v, k, i, ans);
    }
    int findTheWinner(int n, int k) {
        vector<int> v;

        for(int i = 1; i <= n; i++) {
            v.push_back(i);
        }
        int ans;
        solve(v, k, 0, ans);
        return ans;
    }
};