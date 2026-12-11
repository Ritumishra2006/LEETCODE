class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long> diff1;
        vector<long> diff2;

        long long sum1 = 0; 
        long long sum2 = 0;

        for(int i = 0; i < n; i++) {
           sum1 += nums[i];
           diff1.push_back(sum1/(i+1));
        }
        for(int i = 0; i < n; i++) {
           sum2 += nums[i];
        }
     
       long long suff = sum2;

       for(int i = 0; i < n; i++) {
        suff -= nums[i];

        if(i == n-1) {
            diff2.push_back(0);
        } else {
            diff2.push_back(suff / (n-i-1));
        }
       }
       long long mini = LLONG_MAX;
       int ans = 0;

       for(int i = 0; i < n; i++) {
        long long diff = abs(diff1[i] - diff2[i]);

        if(diff < mini) {
            mini = diff;
            ans = i;
        }
       }
       return ans;
    }
};