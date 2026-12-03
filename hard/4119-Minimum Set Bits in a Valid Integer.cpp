class Solution {
public:
    int minSetBits(vector<int>& nums, int k) {
        const int B = 17;
        const int M = 1 << B;
        const int ALL = M - 1;

        int n = nums.size();

        // Step 1: Calculate AND of every window of size k.
        vector<int> freq(M, 0);
        vector<int> cnt(B, 0);

        for (int i = 0; i < n; i++) {

            // Add current element.
            for (int b = 0; b < B; b++) {
                if (nums[i] & (1 << b))
                    cnt[b]++;
            }

            // Remove element outside the window.
            if (i >= k) {
                for (int b = 0; b < B; b++) {
                    if (nums[i - k] & (1 << b))
                        cnt[b]--;
                }
            }

            // Process complete window.
            if (i >= k - 1) {
                int mask = 0;

                for (int b = 0; b < B; b++) {
                    if (cnt[b] == k)
                        mask |= (1 << b);
                }

                freq[mask]++;
            }
        }

        // Step 2: SOS DP.
        // dp[mask] = number of window AND masks
        // that are subsets of mask.

        vector<int> dp = freq;

        for (int b = 0; b < B; b++) {
            for (int mask = 0; mask < M; mask++) {

                if (mask & (1 << b)) {
                    dp[mask] += dp[mask ^ (1 << b)];
                }
            }
        }

        // Step 3: Find minimum set bits.
        int ans = INT_MAX;

        for (int y = 1; y < M; y++) {

            // No window AND should be disjoint from y.
            int complement = ALL ^ y;

            if (dp[complement] == 0) {
                ans = min(ans, __builtin_popcount(y));
            }
        }

        return (ans == INT_MAX ? -1 : ans);
    }
};