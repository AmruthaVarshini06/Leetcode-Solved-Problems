class Solution {
public:
    int distributeCandies(int n, int limit) {
        int ways = 0, maxfir = min(n, limit);
        for(int i = 0; i <= maxfir; i++){
            int rem = n - i;
            if(rem > 2 * limit) continue;
            int minsec = max(0, rem - limit);
            int maxsec = min(rem, limit);
            ways += (maxsec - minsec + 1);
        }
        return ways;
    }
};