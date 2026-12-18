class Solution {
public:
     int largestRectangleArea(vector<int>& h) {
        int ans = 0;
        int n = h.size();

        vector<int> r;
        vector<int> l;

        stack<pair<int, int>> sr;
        stack<pair<int, int>> sl;

        for(int i = n-1; i >= 0; i--) {
            while(!sr.empty() && sr.top().first >= h[i]) {
                sr.pop();
            }

            if(sr.empty()) {
                r.push_back(n);
            }
            else {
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
            }
            else {
                l.push_back(sl.top().second);
            }

            sl.push({h[i], i});
        }

        for(int i = 0; i < n; i++) {
            int w = r[i] - l[i] - 1;
            int area = h[i] * w;

            ans = max(ans, area);
        }

        return ans;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<int> h(m, 0);

        int ans = 0;

        for(int i = 0; i < n; i++) {

            for(int j = 0; j < m; j++) {

                if(matrix[i][j] == '1') {
                    h[j]++;
                }
                else {
                    h[j] = 0;
                }
            }

            ans = max(ans, largestRectangleArea(h));
        }

        return ans;
    }
};