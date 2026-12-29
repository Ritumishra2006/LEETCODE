class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int cnt = 0;
      
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                for (int k = j + 1; k < nums.size(); k++) {
                    if (nums[i] == nums[j] && nums[j] == nums[k] && (j - i == k - j)) {
                        if (freq[nums[i]] == 3) {
                          cnt++;
                        }
                    }
                }
            }
        }
        return cnt;
    }
};