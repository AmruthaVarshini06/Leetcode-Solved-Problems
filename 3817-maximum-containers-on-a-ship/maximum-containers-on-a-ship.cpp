class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int tot = n * n;
        int can = maxWeight / w;
        if(tot < can){
            return tot;
        }
        return can;
    }
};