class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        vector<int> v;
        int ans = 0;
        for (int i : s) {
            mp[i]++;
        }
        int cnt = mp.size();

        if(cnt <= k) {
            return 0;
        }

        for(auto x: mp) {
           v.push_back(x.second);
        }
        sort(v.begin(), v.end());

        int del = cnt-k;

        for(int i = 0; i < del; i++) {
            ans += v[i];
        }

    return ans;
}
};