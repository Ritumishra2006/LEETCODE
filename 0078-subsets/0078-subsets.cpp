class Solution {
public:
    void solve(vector<int>& ip, vector<int> op, vector<vector<int>>& ans) {
        if (ip.size() == 0) {
            ans.push_back(op);
            return;
        }
        vector<int> op1 = op;
        vector<int> op2 = op;

        int val = ip[0];

        op2.push_back(val);
        ip.erase(ip.begin());

        solve(ip, op1, ans);
        solve(ip, op2, ans);
        ip.insert(ip.begin(), val);
        return;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> op;

        solve(nums, op, ans);
        return ans;
    }
};