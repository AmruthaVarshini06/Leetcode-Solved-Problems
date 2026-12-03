class Solution {
public:
    int minRange(int a, int b, int c) {
        long long x = a, y = b, z = c;
        long long ans = max({x, y, z}) - min({x, y, z});
        auto range = [](long long p, long long q, long long r){
            return max({p, q, r}) - min({p, q, r});
        };
        ans = min({
            ans, range(y + z, y, z), range(x, x + z, z), range(x, y, x + y)
        });
        long long s1 = y + z;
        ans = min({ans, range(s1, s1 + z, z), range(s1, y, s1 + y)});
        long long s2 = x + z;
        ans = min({ans, range(s2 + z, s2, z), range(x, s2, x + s2)});
        long long s3 = x + y;
        ans = min({ans, range(s3 + y, y, s3), range(x, s3 + x, s3)});
        return ans;
    }
};