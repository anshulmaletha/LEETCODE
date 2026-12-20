class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long sum = 0;
        
        for(int i = 0; i<nums.size(); i++){
            int maxx = nums[i], minn = nums[i];
            for(int j = i; j<nums.size(); j++){
                maxx = max(nums[j],maxx);
                minn = min(minn,nums[j]);
                sum += maxx-minn;
            }
        }  
        return sum;
    }
};