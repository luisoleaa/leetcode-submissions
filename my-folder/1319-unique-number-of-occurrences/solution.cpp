class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> freq;
        for(int a: arr){
            freq[a]++; // counts frequency of each number
        }
        unordered_set<int> seen;
        for( auto& pair: freq){
            int count = pair.second;
            if(seen.count(count)){ // checks if the count is currently already seen
                return false;
            }
            seen.insert(count);
        }
        return true;
}
};
