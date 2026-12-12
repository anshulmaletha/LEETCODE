class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first = 0, second = 0;

        for(int x : nums) {
            if(abs(x) > abs(first)) {
                second = first;
                first = x;
            }
            else if(abs(x) > abs(second)) {
                second = x;
            }
        }

        if ((first < 0 && second < 0) || (first > 0 && second > 0)) return 1LL * first * second * 100000;
        else if ((first > 0 && second < 0) || (first < 0 && second > 0)) return 1LL * first * second * (-100000);

        return 0;
    }
};