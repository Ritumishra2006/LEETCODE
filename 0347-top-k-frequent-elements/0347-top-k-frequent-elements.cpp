class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        typedef pair<int, int> ppi;
        priority_queue<ppi, vector<ppi>, greater<ppi>> minh;
        unordered_map<int, int> mp;

        for (int i : nums) {
            mp[i]++;
        }
        for (auto x : mp) {
            minh.push({x.second, x.first});
            if (minh.size() > k) {
                minh.pop();
            }
        }
        vector<int> v;
        while (!minh.empty()) {
            v.push_back(minh.top().second);
            minh.pop();
        }
        // sort(v.begin(), v.end());
        return v;
    }
};