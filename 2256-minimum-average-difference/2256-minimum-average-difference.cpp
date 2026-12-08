class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int avg1 = 0;
        int avg2 = 0;
        long long sum1 = 0;
        long long sum2 = 0;
        long long totalSum = 0;
        int index1 = 0;
        int index2 = 0;
        int minn = INT_MAX;
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) totalSum += nums[i];

        for(int i = 0; i < nums.size(); i++){
            sum1 += nums[i];
            index1 = i + 1;
            avg1 = sum1 / index1;

            sum2 = totalSum - sum1;
            index2 = nums.size() - i - 1;

            if(index2 == 0) avg2 = 0;
            else avg2 = sum2 / index2;

            int average = abs(avg1 - avg2);

            if(average < minn){
                minn = average;
                ans = i;
            }
        }
        return ans;
    }
};