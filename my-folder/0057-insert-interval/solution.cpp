class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        /* we need to know,
        newInterval[start], newInterval[end]
        then we make a new vector, result, and append all previous intervals that come before start
        once this is done we have found where we cross with another interval
        this new interval must check all intervals that start before it end
        the smallest start and largest end become the new interval
        then we append the rest of the intervals if there are any
        */
        int start = newInterval[0];
        int end = newInterval[newInterval.size()-1];
        int i = 0;
        vector<vector<int>> result;
        while(i < intervals.size() && intervals[i][1] < start){
            result.push_back(intervals[i]);
            ++i;
        }
        while(i < intervals.size() && intervals[i][0] <= end){
            start = min(start, intervals[i][0]);
            end = max(end, intervals[i][1]);
            ++i;
        }
        result.push_back({start,end});
        while(i < intervals.size()){
            result.push_back(intervals[i]);
            ++i;
        }
        return result;
        
    }
};
