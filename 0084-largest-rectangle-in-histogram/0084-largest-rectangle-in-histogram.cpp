class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        int ans = 0;
        int n = h.size();
        vector<int> r;
        vector<int> l;
        vector<int> w;
        vector<int> area;
        stack<pair<int, int>> sr;
        stack<pair<int, int>> sl;

        for(int i = n-1; i >= 0; i--) {
            while(!sr.empty() && sr.top().first >= h[i]) {
                sr.pop();
            }
            if(sr.empty()) {
                r.push_back(n);
            } else {
                r.push_back(sr.top().second);
            }
            sr.push({h[i], i});
        }
        reverse(r.begin(), r.end());

        for(int i = 0; i < n; i++) {
            while(!sl.empty() && sl.top().first >= h[i]) {
                sl.pop();
            }
            if(sl.empty()) {
                l.push_back(-1);
            } else {
                l.push_back(sl.top().second);
            }
            sl.push({h[i], i});
        }
        for(int i = 0; i < n; i++) {
            w.push_back(r[i] - l[i] -1);
            area.push_back(h[i] * w[i]);
        ans = max(area[i], ans);
        }
        return ans;
    }
};