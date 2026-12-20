class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;              
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int minVal = INT_MAX;
            int maxVal = INT_MIN;
            for (int j = i; j < n; j++) {
                maxVal = max(maxVal, nums[j]);
                minVal = min(minVal, nums[j]);
                sum += (long long)maxVal - minVal; 
            }
        }
        return sum;
    }
};