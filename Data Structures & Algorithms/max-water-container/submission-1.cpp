class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0;
        int right = n - 1;
        int maxi = 0;
        while(left < right){
            int width = right - left;
            int height = min(heights[left],heights[right]);
            int area = height * width;
            maxi = max(maxi,area);
            if(heights[left] < heights[right]){
                left++;
            }
            else right--;
        }
        return maxi;
    }
};
