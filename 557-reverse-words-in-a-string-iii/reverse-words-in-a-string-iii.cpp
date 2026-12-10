class Solution {
public:
    string reverseWords(string s) {
        int i = 0;
        string a = "";
        while(i < s.size()){
            string t = "";
            while(i < s.size() && s[i] != ' '){
                t += s[i];
                i++;
            }
            reverse(t.begin(), t.end());
            a += t;
            i++;
            if(i < s.size()) a += ' ';
        }
        return a;
    }
};