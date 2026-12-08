
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long rSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long lSum = 0;
        int minIdx = 0;
        long long minAvg = LLONG_MAX;
        for (int i = 0; i < n; i++) {
            lSum += nums[i];
            rSum -= nums[i];
            long long lavg = lSum / (i + 1);
            long long ravg = 0;
            if (i != n - 1) {
                ravg = rSum / (n - i - 1);
            }
            long long avg = abs(lavg - ravg);
            if (avg < minAvg) {
                minAvg = avg;
                minIdx = i;
            }
        }
        return minIdx;
    }
};
