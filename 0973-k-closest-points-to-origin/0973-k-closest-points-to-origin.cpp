class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& p, int k) {

         priority_queue <pair<int, pair<int, int>>> maxh;
         for(int i = 0; i < p.size(); i++) {
            maxh.push({p[i][0]*p[i][0] + p[i][1]*p[i][1], {p[i][0], p[i][1]}});
            if(maxh.size() > k) {
                maxh.pop();
            }
         }
         vector<vector<int>> ans;
         while(!maxh.empty()) {
            ans.push_back({maxh.top().second.first, maxh.top().second.second});
            maxh.pop();
         }
         return ans;
    }
};