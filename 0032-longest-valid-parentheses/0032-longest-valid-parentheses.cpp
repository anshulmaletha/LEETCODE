class Solution {
public:
    int longestValidParentheses(string s) {
        int j = 0;
        stack<int> st;
        int maxx = 0;
        st.push(-1);

        while(j  < s.size()){
            if(s[j] == '(') st.push(j);
            else {
                if(!st.empty()) st.pop();
                if(st.empty()) st.push(j);
                maxx = max(maxx,j-st.top());
            }
            
            j++;
        }
        return maxx;
    }
};

    //     int maxx = 0;
    //     int count = 0;

    //     while(j < s.size()+1){                                       
    //         if(s[j-1] == '(' && s[j] == ')'){
    //             maxx = max(maxx,j-i);
    //             count += 2;
    //         }
    //         else i = j;

    //         j++;
    //     }   
    //     return count;
    // }


        // unordered_map<char,int> mp;
        // if(s.size() < 1) return 0;

        // for(auto i: s) mp[i]++;
        // int mini = INT_MAX;

        // for(auto x: mp) mini = min(mini,x.second);

        // if(mini == 0) return 0;
        // else return (mini*2);