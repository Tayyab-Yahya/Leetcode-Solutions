class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxVal = INT_MIN;

        for(int val : nums) {
            if(val > maxVal) {
                maxVal = val;
            }
        }

        int moves = 0;

        for(int val : nums) {
            moves += abs(val-maxVal);
        }

        return moves;
    }
};