class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, secondlargest = -1;
        for(char c : s){
            if(c >= '0' && c <= '9'){
                int digit = c - '0';
                if(digit > largest){
                    secondlargest = largest;
                    largest = digit;
                }
                else if(digit < largest && digit > secondlargest){
                    secondlargest = digit;
                }
            }
        }
        return secondlargest;
    }
};