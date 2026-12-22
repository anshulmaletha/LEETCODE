class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        int maxx = 0;
        int count = 0;

        while(j < nums.size()){
            if(nums[j] == 0) count++;

            while(count > k) {
                if(nums[i] == 0) count--;
                i++;
            }
            maxx = max(j-i+1,maxx);
            j++;
        }
        return maxx;
    }
};