class Solution {
public:
    int longestContinuousSubstring(string s) {
        int i = 0;
        int j = 1;
        int count = 0;
        int maxx = 1;

        while(j < s.size()+1){
            if((s[j]-'0') - (s[j-1] - '0') == 1) maxx = max(maxx,j-i+1);
            else i = j;
            j++;
        }
        return maxx;
        
    }
};