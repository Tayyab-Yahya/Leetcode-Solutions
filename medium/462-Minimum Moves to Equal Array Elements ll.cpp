class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();

        nth_element(nums.begin(), nums.begin()+n/2, nums.end());

        int mid = nums[n/2];

        int result = 0;

        for(int i = 0; i < n/2; i++) {
            result += abs(mid - nums[i]);
            result += abs(mid - nums[n-i-1]);
        }
        return result;
    }
};