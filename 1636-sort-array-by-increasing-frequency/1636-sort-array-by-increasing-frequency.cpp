class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        typedef pair<int, int> ppi;
        priority_queue<ppi, vector<ppi>, function<bool(ppi, ppi)>> minh(
            [](ppi a, ppi b) {
                if (a.first == b.first)
                    return a.second < b.second;

                return a.first > b.first;
            });
        unordered_map<int, int> mp;
        vector<int> v;
        for (int i : nums) {
            mp[i]++;
        }
        for (auto x : mp) {
            minh.push({x.second, x.first});
        }
        while (!minh.empty()) {
            int freq = minh.top().first;
            int ele = minh.top().second;
            for (int i = 0; i < freq; i++) {
                v.push_back(ele);
            }
            minh.pop();
        }
        return v;
    }
};