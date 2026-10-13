class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        //sort the intervals by the end times
        std::sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b){
            return a[1] < b[1];
        });
        int count = 0;
        int prevEnd = intervals[0][1];
        //intervals should be ascending by end times now
        for(int i = 1; i < intervals.size(); ++i){
            if(intervals[i][0] < prevEnd){
                ++count;
            }else{
                prevEnd = intervals[i][1];
            }
        }
        return count;
        
    }
};
