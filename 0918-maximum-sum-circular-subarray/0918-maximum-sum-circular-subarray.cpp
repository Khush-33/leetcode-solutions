class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int total = nums[0];
        int maxSum = nums[0], minSum = nums[0], maxEnd = nums[0], minEnd = nums[0];
        for(int i=1;i<n;i++){
            maxEnd = max(nums[i], maxEnd+nums[i]);
            minEnd = min(nums[i], minEnd+nums[i]);
            maxSum = max(maxSum,maxEnd);
            minSum = min(minSum,minEnd);
            total += nums[i];
        }
        if(maxSum<0) return maxSum;
        return max(maxSum, total-minSum);
    }
};