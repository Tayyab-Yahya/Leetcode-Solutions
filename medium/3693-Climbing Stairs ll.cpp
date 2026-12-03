class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        if(n < 2) return costs[0] + 1;

        int i0 = 0;
        int i1 = costs[0] + pow(1-0, 2);
        int i2 = min((costs[1] + pow(2, 2)), (costs[1] + pow(2-1, 2) + i1));

        for(int j = 3; j <= n; j++) {
            int i = j-3;
            int val0 = costs[j-1] + pow(j-(i), 2)   + i0;
            int val1 = costs[j-1] + pow(j-(i+1), 2) + i1;
            int val2 = costs[j-1] + pow(j-(i+2), 2) + i2;

            i0 = i1;
            i1 = i2;

            i2 = min(val0, min(val1, val2));
        }

        return i2;
    }
};