int rob(int* nums, int numsSize) {
    if (numsSize == 1){
    return nums[0];}

    int dp[numsSize];

    dp[0] = nums[0];
    dp[1] = nums[0] > nums[1] ? nums[0] : nums[1];

    for (int i = 2; i < numsSize; i++) {
    int robCurrent = nums[i] + dp[i - 2];
    int skipCurrent = dp[i - 1];
    dp[i] = robCurrent > skipCurrent ? robCurrent : skipCurrent;
    }

    return dp[numsSize - 1];
}