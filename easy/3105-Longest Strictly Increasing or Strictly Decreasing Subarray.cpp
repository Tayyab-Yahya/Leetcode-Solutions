class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        if(nums.size() <= 1) {
            return nums.size();
        }

        int inc = 0, dec = 0;
        int count = 1;

        // Check for longest strictly increasing subarray size
        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] > nums[i-1]) {
                count++;
            } else {
                count = 1;
            }
            inc = max(inc, count);
        }

        count = 1;

        // Check for longest strictly decreasing subarray size
        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] < nums[i-1]) {
                count++;
            } else {
                count = 1;
            }
            dec = max(dec, count);
        }

        return max(inc, dec);
    }
};