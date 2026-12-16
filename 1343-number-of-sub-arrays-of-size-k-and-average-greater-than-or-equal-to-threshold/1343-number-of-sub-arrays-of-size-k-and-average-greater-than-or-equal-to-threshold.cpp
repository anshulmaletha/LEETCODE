class Solution {
public:
    int numOfSubarrays(vector<int>& nums, int k, int threshold) {
        int i = 0;
        int j = 0;
        int count = 0;
        int sum = 0;

        while(j < nums.size()){
            sum += nums[j];

            if(j-i+1 > k){
                sum -= nums[i];
                i++;
            }

            if(j-i+1 == k){
                double avg = (double)sum/k;
                if(avg >= threshold) count++;
            }
            j++;
        }
        return count;
    }
};