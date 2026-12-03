class Solution {
public:
    int minMoves(vector<int>& nums) {
        int min = nums[0];

        for(int val : nums) {
            if(val < min) min = val;
        }

        int result = 0;
        for(int val : nums)
            result += (val - min);

        return result;
    }
};