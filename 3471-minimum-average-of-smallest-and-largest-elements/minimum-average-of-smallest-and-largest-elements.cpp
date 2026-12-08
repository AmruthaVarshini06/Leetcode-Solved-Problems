class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int left = 0, right = nums.size() - 1;
        vector<double> ans;
        while(left < right){
            double avg = (nums[left] + nums[right]) / 2.0;
            ans.push_back(avg);
            left++;
            right--;
        }
        sort(ans.begin(), ans.end());
        return ans[0];
    }
};