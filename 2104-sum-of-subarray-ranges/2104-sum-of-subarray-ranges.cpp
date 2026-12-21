class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> v;
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int maxi = INT_MIN;
            int mini = INT_MAX;
            int diff = 0;
            for (int j = i; j < n; j++) {
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);
                diff = maxi - mini;
                v.push_back(diff);
            }
        }
        for (int i = 0; i < v.size(); i++) {
            ans += v[i];
        }
        return ans;
    }
};