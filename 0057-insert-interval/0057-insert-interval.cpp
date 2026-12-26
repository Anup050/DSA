class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        int n = intervals.size();
        sort(begin(intervals), end(intervals));
        vector<vector<int>> ans;
        int start = intervals[0][0];
        int end   = intervals[0][1];
        for(int i=1; i<n; i++){
            if(end < intervals[i][0]){
                ans.push_back({start,end});
                start = intervals[i][0];
            }
            end = max(end, intervals[i][1]);
        }
        ans.push_back({start,end});
        return ans;
    }
};