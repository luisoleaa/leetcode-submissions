class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;
        
        vector<pair<int,int>> pairs;
        for(int i = 0; i< nums1.size(); ++i){
            pairs.push_back({nums2[i],nums1[i]});
        }
        sort(pairs.rbegin(),pairs.rend());
        long long sum = 0;
        long long maximum = 0;
        for(int i = 0; i< pairs.size(); ++i){
            int n2 = pairs[i].first;
            int n1 = pairs[i].second;

            minHeap.push(n1);
            sum += n1;

            if(minHeap.size() > k){
                sum -= minHeap.top();
                minHeap.pop();
            }
            if(minHeap.size() == k){
                maximum = max(maximum, sum * n2);
            }
        }
        return maximum;
    }
};
