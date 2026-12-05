class Solution {
public:
    string resultingString(string s) {
        stack<int> st;

        for(int i = 0; i<s.size(); i++){
            st.push(s[i] - 'a');

            if(st.size() >= 2) {
                int a = st.top();
                st.pop();

                int b = st.top();
                st.push(a);

                if(abs(a-b) == 1 || abs(a-b) == 25) {
                    st.pop();
                    st.pop();
                    }
                 }
            }
        string ans = "";

        while(!st.empty()){
            ans += st.top() + 'a';
            st.pop();
            }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};