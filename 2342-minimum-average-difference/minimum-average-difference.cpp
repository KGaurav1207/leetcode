class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
    long long totalSum = 0, leftSum = 0;
    int n = nums.size(), minIndex = 0;
    for (int num : nums) totalSum += num;
    long long minDiff = LLONG_MAX;
    for (int i = 0; i < n; ++i) {
        leftSum += nums[i];
        long long leftAvg = leftSum / (i + 1);
        long long rightAvg = (i == n - 1) ? 0 : (totalSum - leftSum) / (n - i - 1);
        long long avgDiff = std::abs(leftAvg - rightAvg);
        if (avgDiff < minDiff) {
            minDiff = avgDiff;
            minIndex = i;
        }
    }
    return minIndex;
    }
};