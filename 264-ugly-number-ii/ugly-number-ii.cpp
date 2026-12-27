class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> dp(n);
        dp[0] = 1;
        int p2 = 0, p3 = 0, p5 = 0;
        for(int i = 1; i < n; i++){
            int n2 = dp[p2] * 2;
            int n3 = dp[p3] * 3;
            int n5 = dp[p5] * 5;
            int nextugly = min({n2, n3, n5});
            dp[i] = nextugly;
            if(nextugly == n2) p2++;
            if(nextugly == n3) p3++;
            if(nextugly == n5) p5++;
        }
        return dp[n - 1];
    }
};