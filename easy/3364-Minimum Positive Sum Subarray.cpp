class Solution {
public:
    int getSum(vector<int>& nums, int l, int r) {
        int sum = 0; 
        while(l <= r) {
            sum += nums[l];
            l++;
        }
        return sum;
    }

    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int minSum = INT_MAX;
        int n = nums.size();

        for(int size = l; size <= r; size++) {
            for(int i = 0, j = i+size-1; i < n && j < n; i++, j++) {
                int sum = getSum(nums, i, j);
                if(sum <= 0) continue;
                minSum = min(minSum, sum);
            }
        }

        return minSum == INT_MAX? -1 : minSum;
    }
};