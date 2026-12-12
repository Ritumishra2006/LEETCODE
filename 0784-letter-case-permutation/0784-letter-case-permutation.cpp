class Solution {
public:
    void solve(string &ip, string op , vector<string>& ans) {
        if(ip.length() == 0) {
            ans.push_back(op);
            return;
        }


        char val = ip[0];
        ip.erase(ip.begin());

        if(isalpha(val)) {
        string op1 = op;
        string op2 = op;
        op1.push_back(tolower(val));
        op2.push_back(toupper(val));

        solve(ip, op1, ans);
        solve(ip, op2, ans);
        }
        else {
            op.push_back(val);
            solve(ip, op, ans);
        }


        ip.insert(ip.begin(), val);

    }
    vector<string> letterCasePermutation(string s) {
        vector<string> ans;
        string op;

        solve(s, op, ans);
        return ans;
    }
};