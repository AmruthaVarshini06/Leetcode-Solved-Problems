class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int l = 0, r = n - 1;
        int area = 0;
        while(l < r){
            int b = r - l;
            int h = min(height[l], height[r]);
            int a = b * h;
            area = max(area, a);
            if(height[l] < height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return area;
    }
};