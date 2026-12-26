class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp(101,0);
        vector<int> ans;

        for(int i = 0; i<bulbs.size(); i++){
            if(temp[bulbs[i]] == 0) temp[bulbs[i]] = 1;
            else temp[bulbs[i]] = 0;
        }

        for(int i = 1; i<=100; i++){
            if(temp[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};