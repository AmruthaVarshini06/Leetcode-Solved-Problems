class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        int left = 0, right = 0;
        unordered_set<int> ans;
        while(left < nums1.size() && right < nums2.size()){
            if(nums1[left] == nums2[right]){
                ans.insert(nums1[left]);
                left++;
                right++;
            }
            else if(nums1[left] < nums2[right]){
                left++;
            }
            else{
                right++;
            }
        }
        vector<int> dis;
        for(int i : ans){
            dis.push_back(i);
        }
        return dis;
    }
};