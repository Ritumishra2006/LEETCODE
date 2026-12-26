class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int cnt = 0;
        unordered_map<int, int> m;
        vector<int> v;
        for(int i : bulbs) {
            m[i]++;
        }
        for(auto x : m) {
            if(x.second % 2 != 0) {
              v.push_back(x.first);
              sort(v.begin(), v.end());
            }
        }
       return v; 
    }
};