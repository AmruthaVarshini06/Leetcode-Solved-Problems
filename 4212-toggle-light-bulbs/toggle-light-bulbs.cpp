class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool ison[101] = {false};
        for(int b : bulbs){
            ison[b] = !ison[b];
        }
        vector<int> res;
        for(int i = 1; i <= 100; i++){
            if(ison[i]){
                res.push_back(i);
            }
        }
        return res;
    }
};