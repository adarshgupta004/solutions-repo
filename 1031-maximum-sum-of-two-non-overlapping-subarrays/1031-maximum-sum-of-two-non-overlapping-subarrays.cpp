class Solution {
public:
    int maxSumHelper(vector<int>& nums, vector<int>& prefixSum, int len1, int len2) {
        int n = nums.size();

        // Variables to store the maximum sum
        int maxLen1 = 0;
        int result = 0;

        for (int i = len1 + len2 - 1; i < n; i++) {
            // Calculate the sum of the first subarray ending before the second starts
            maxLen1 = max(maxLen1, prefixSum[i - len2 + 1] - prefixSum[i - len2 - len1 + 1]);

            // Calculate the sum of the second subarray
            int len2Sum = prefixSum[i + 1] - prefixSum[i - len2 + 1];

            result = max(result, maxLen1 + len2Sum);
        }

        return result;
    }

    int maxSumTwoNoOverlap(vector<int>& nums, int firstLen, int secondLen) {
        
        int n = nums.size();

        vector<int> prefixSum(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefixSum[i + 1] = prefixSum[i] + nums[i];
        }

        return max(
            maxSumHelper(nums, prefixSum, firstLen, secondLen),
            maxSumHelper(nums, prefixSum, secondLen, firstLen)
        );
    }
};