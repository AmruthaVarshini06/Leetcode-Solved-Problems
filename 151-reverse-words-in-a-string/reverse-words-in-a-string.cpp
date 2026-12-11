class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        int i=0;
        while(s[i] == ' ')i++;
        string ans = "";
        int j = s.size() - 1;
        

        while(j >= i){
            while(s[j] == ' ')j--;

            string t = "";
            while(j >= 0 && s[j] != ' '){
                t += s[j--];
            }
            reverse(t.begin(), t.end());
            ans += t;
            j--;
            if(j >= i) ans += ' ';
        }
        return ans;
    }
};