class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int x) {
        int s = 0;
        int e = nums.size()-1;
        
        int res1 = -1;
        int res2 = -1;

        while(s <= e) {
            int mid = s + (e-s)/2;
            if(x == nums[mid]) {
                res1 = mid;
                e = mid-1;
            } else if(x < nums[mid]) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }
        s = 0;
        e = nums.size() - 1;
         while(s <= e) {
            int mid = s + (e-s)/2;
            if(x == nums[mid]) {
                res2 = mid;
                s = mid+1;
            } else if(x < nums[mid]) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }
        return {res1, res2};
    }
};