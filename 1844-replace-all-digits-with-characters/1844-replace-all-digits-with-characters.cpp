        // string s1 = "";

        // for(int i = 0; i<s.size(); i++){
        //     if(s[i] >= '0' && s[i] <= '9'){
        //         char x = s[i-1] + (s[i] - '0');
        //         s1 += x;
        //     }
        //     else s1 += s[i];
        // }
        // return s1;





class Solution {
public:
    string replaceDigits(string s) {
       for(int i = 1; i < s.size(); i += 2){
            s[i] = s[i-1] + (s[i] - '0');
        }
        return s;
    }
};
