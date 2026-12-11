class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> dp;
        int longest = 0;
        
        for(int num:nums) {
            if (dp.count(num)) continue;
            int left = dp.count(num - 1) ? dp[num - 1] : 0;
            int right = dp.count(num + 1) ? dp[num + 1] : 0;
            int length = left + right + 1;

            dp[num] = length;
            dp[num - left] = length;
            dp[num + right] = length;

            longest = max(longest, length);
        }
        return longest;
    }
};
