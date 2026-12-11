class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long total = 0;
        for(int i = 0; i < n; i++) {
            total += nums[i];
        }

        long long prefix = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            prefix += nums[i];

            long long left = prefix/(i+1);

            long long right = 0;

            if(i != n-1) {
                right = (total - prefix) /(n-i-1);
            }

            long long diff = abs(right - left);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};