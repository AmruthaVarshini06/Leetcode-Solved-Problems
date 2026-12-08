class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos, neg;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] >= 0){
                pos.push_back(nums[i]);
            }
            else{
                neg.push_back(nums[i]);
            }
        }
        vector<int> ans;
        int left = 0, right = 0;
        while(left < pos.size()){
            ans.push_back(pos[left]);
            ans.push_back(neg[right]);
            left++;
            right++;
        }
        return ans;
    }
};