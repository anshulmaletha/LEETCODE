class Solution {
public:
    bool isvowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int maxVowels(string s, int k) {
        int i = 0;
        int j = 0;
        int maxx = 0;
        int count = 0;

        while(j < s.size()) {
            if(isvowel(s[j])) count++;

            if(j - i + 1 > k) {
                if(isvowel(s[i])) count--;
                i++;
            }

            if(j - i + 1 == k) {
                maxx = max(maxx, count);
            }

            j++;
        }

        return maxx;
    }
};