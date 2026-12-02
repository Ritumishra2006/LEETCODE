class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> p1;
        map<char, int> p2;

        for(char c : s) {
            p1[c]++;
        }

        for(char c : t) {
            p2[c]++;
        }

        if(p1 == p2) {
            return true;
        }

        return false;
    }
};