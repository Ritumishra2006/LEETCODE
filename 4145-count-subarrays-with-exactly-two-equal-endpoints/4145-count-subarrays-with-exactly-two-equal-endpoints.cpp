class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> f;
        long long ans = 0;
        for(int x : nums) {
            if(f[x] > 0) {
                ans++;
            }
            f[x]++;
        }
        return ans;
    }
};