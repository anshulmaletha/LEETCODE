class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& nums) {
        int i = 0;
        int sum = 0;

        while (i < nums.size()) {
            int j = i;
            int currentSum = 0;

            while (j < nums.size()) {
                currentSum += nums[j]; 
                
                if ((j - i + 1) % 2 != 0) {
                    sum += currentSum;
                }
                j++;
            }
            i++;
        }
        return sum;
    }
};