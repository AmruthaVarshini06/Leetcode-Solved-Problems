class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> ans;
        unordered_map<int, int> freq;
        for(int i : nums){
            freq[i]++;
        }
        for(auto i : freq){
            if(i.second == 2){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};