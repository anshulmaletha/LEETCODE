class Solution {
public:
    int minSteps(string s, string t) {
        unordered_map<char, int> mp;
        int count = 0;

        for (auto i : s) mp[i]++;
        for (auto i : t) mp[i]--;

        for (auto it : mp) {
            count += abs(it.second);
        }

        return count/2;
    }
};