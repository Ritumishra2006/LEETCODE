class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> v;
        stack<int> s;
        for (int i = 0; i < nums1.size(); i++) {

            while (s.size() > 0) {
                s.pop();
            }
            for (int j = nums2.size() - 1; j >= 0; j--) {

                if (nums2[j] == nums1[i]) {
                    break;
                }
                s.push(nums2[j]);
            }
            while (s.size() > 0 && s.top() <= nums1[i]) {
                s.pop();
            }
            if (s.size() == 0) {
                v.push_back(-1);
            } else {
                v.push_back(s.top());
            }
        }
        // reverse(v.begin(), v.end());
        return v;
    }
};