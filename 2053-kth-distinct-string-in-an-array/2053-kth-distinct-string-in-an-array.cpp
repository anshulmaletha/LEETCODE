// for(int i = 0; i<arr.size(); i++){
//     if(mp[nums[i]] == 1) k--;
//     if(k == 0) return nums[i];
// }

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto i: arr) mp[i]++;

        for(auto i: arr){
            if(mp[i] == 1) k--;
            if(k == 0) return i;
        }
        return "";
    }
};

