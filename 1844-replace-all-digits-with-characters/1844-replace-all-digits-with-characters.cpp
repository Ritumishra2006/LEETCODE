class Solution {
public:
    string replaceDigits(string s) {
        int i = 0;
        string s1;
        while(i < s.length()) {
             s1.push_back(s[i]);

             if(i+1 < s.length()) {
             s1.push_back(s[i] + (s[i+1] - '0'));
             }
             i+=2;
         
        }
        return s1;
    }
};