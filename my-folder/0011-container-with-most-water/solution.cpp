
class Solution {
public:
    int maxArea(vector<int>& height) {
        // keep track of the maxes on both sides
        auto left = 0;
        auto n = height.size();
        int right = n - 1;
        auto minimum = min(height[left], height[right]);
        int maximum = minimum * (right - left);

        while(left< right){
            auto m = min(height[left], height[right]);
            int area = m * (right - left);
            maximum = max(area, maximum);
            if(height[left] < height[right]){
                ++left;
            }
            else{
                right--;
            }
        }
        return maximum;
        
    }

    

};

