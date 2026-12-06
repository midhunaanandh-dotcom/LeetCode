class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0; int right = n-1;
        int max = 0;
        while(left <= right){
            int vol = min(height[left], height[right]) * (right - left);
            if(vol > max){
                max = vol;
            }
            if(height[left] < height[right]){
                left++;
            }else{
                right--;
            }
        }
        return max;
    }
};