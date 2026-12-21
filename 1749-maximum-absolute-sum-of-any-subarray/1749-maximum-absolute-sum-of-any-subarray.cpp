class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxSum = nums[0], minSum = nums[0];
        int maxEnding = nums[0], minEnding = nums[0];
        for(int i=1;i<nums.size();i++){
            maxEnding = max(nums[i], maxEnding+nums[i]);
            minEnding = min(nums[i], minEnding+nums[i]);
            maxSum = max(maxSum,maxEnding);
            minSum = min(minSum,minEnding);
        }
        return max(maxSum, abs(minSum));
    }
};