class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(int i = 0; i < words.size(); i++) {
             ans += words[i];
             if(ans.length() >= s.length()) {
                break;
             }
        }

        if(ans.length() != s.length()) {
            return false;
        }

        int i = 0, j = 0;
         while(i < s.length()) {
            if(s[i] == ans[j]) {
                i++;
                j++;
            }
            else {
                return false;
            }
        }
                return true;
    }
};