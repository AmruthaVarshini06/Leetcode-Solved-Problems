class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int> arr1, arr2;
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);
        for(int i = 2; i < nums.size(); i++){
            arr1.back() > arr2.back() ? arr1.push_back(nums[i]) : arr2.push_back(nums[i]);
        }
        vector<int> combined;
        combined.reserve(arr1.size() + arr2.size());
        combined.insert(combined.end(), arr1.begin(), arr1.end());
        combined.insert(combined.end(), arr2.begin(), arr2.end());
        return combined;
    }
};