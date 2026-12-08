class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int left = 0, right = nums.size() - 1;
        unordered_set<int> freq;
        while(left < right){
            int sum = (nums[left] + nums[right]);
            freq.insert(sum);
            left++;
            right--;
        }
        return freq.size();
    }
};