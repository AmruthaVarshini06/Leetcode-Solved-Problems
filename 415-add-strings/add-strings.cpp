class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = static_cast<int>(num1.size()) - 1;
        int j = static_cast<int>(num2.size()) - 1;
        int carry = 0;
        string result;
        result.reserve(max(num1.size(), num2.size()) + 1);

        while (i >= 0 || j >= 0 || carry > 0) {
            int sum = carry;
            if (i >= 0) {
                sum += num1[i] - '0';
                i--;
            }
            if (j >= 0) {
                sum += num2[j] - '0';
                j--;
            }
            result.push_back(static_cast<char>('0' + (sum % 10)));
            carry = sum / 10;
        }

        reverse(result.begin(), result.end());
        return result;
    }
};