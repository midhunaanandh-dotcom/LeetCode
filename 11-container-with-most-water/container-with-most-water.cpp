class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0; int right = n-1;
        int maxWater = 0;
        while(left < right){
            int h = min(height[left], height[right]);
            maxWater = max(maxWater, h * (right - left));
            while (left < right && height[left] <= h) {
                left++;
            }
            while (left < right && height[right] <= h) {
                right--;
            }
        }
        return maxWater;
    }
};