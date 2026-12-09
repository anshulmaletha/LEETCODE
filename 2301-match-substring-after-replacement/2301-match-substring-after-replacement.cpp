class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;

        for(int i = 0;i<mappings.size();i++){
            char first = mappings[i][0];
            char second= mappings[i][1];
            mp[first].insert(second);
        }

        for(int i = 0;i<=s.length()-sub.length();i++){
            bool match = true;
            for(int j = 0;j<sub.length();j++){
                if(s[i+j]==sub[j]){
                    continue;
                }
                else{
                    if(mp[sub[j]].find(s[i+j])!=mp[sub[j]].end()){
                        continue;
                    }
                    else{
                        match = false;
                        break;
                    }
                }
            }
            if(match) return true;
        }
        return false;
    }
};