class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int i = 0;
        int j = 0;
        int maxx = 0;
        int count = 0; // zero count krne ke liye

        while(j < nums.size()){
            if(nums[j] == 0) count++;

            while(count > 1){
                if(nums[i] == 0) count--;
                i++;
            }

            maxx = max(maxx,j-i);
            j++;
        }
        return maxx;
    }
};