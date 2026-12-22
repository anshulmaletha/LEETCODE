class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> temp(26);
        unordered_map<char,int> mp;
        int count = 0;

        for(auto i: s) mp[i]++;

        for(auto it: mp) temp.push_back(it.second);
        sort(temp.begin(), temp.end());

        int i = 0;

        for(int i = 0; i<temp.size()-k;i++) count += temp[i];
        return count;
    }
};
