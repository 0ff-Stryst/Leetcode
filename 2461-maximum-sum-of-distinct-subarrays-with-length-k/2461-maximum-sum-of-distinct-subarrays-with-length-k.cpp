class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        long long maxsum = 0;
        long long cursum = 0;
        int i = 0;
        int j = 0;
        while (j < nums.size()) {
            while (j - i + 1 > k || m[nums[j]] > 0) {
                cursum -= nums[i];
                m[nums[i]]--;
                i++;
            }

            cursum += nums[j];
            m[nums[j]]++;

            if (j - i + 1 == k) {
                maxsum = max(maxsum, cursum);
            }
            j++;
        }
        return maxsum;
    }
};