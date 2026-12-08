class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        long long leftSum = 0;
        int i = -1;
        for (int index = 0; index < n; index++) {
            totalSum += nums[index];
        }
        int MINONE = INT_MAX;
        for (int index = 0; index < n; index++) {
            leftSum += nums[index];
            totalSum -= nums[index];
            int leftPartAvg = leftSum / (index + 1);
            int rightPartAvg = 0;
            if (index != n - 1) {
                rightPartAvg = totalSum / (n - index - 1);
            }

            int avg = abs(leftPartAvg - rightPartAvg);
            if (avg < MINONE) {
                MINONE = avg;
                i = index;
            }
        }
        return i;
    }
};