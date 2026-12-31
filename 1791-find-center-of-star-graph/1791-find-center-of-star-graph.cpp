class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        for(auto i : edges) {
            mp[i[0]]++;
            mp[i[1]]++;
        }
        for(auto x : mp) {
            if(x.second > 1) {
                return x.first;
            }
        }
        return 0;
    }
};