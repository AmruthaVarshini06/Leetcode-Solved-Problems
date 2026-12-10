class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.size();
        for(int i = 0; i < n; i += 2 * k){
            int x = n - i;
            if((x >= 2 * k)){
                reverse(s.begin() + i, s.begin() + i + k);
            }
            else if(x < 2 * k && x >= k){
                reverse(s.begin() + i, s.begin() + i + k);
            }
            else{
                reverse(s.begin() + i, s.end());
            }
        }
        return s;
    }
};