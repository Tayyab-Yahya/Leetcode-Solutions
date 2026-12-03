class Solution {
public:
    int n;
    vector<vector<int>> memo;

    int findMethod(int idx, int target, vector<int>& nums) {
        
        int j = lower_bound(nums.begin() + idx, nums.end(), target) - nums.begin();

        if(j < n && nums[j] == target) {
            return j;
        }

        return -1;
    }

    int solve(int i, int inc, vector<int>& nums) {
        if(memo[i][inc] != -1) return memo[i][inc];

        int currVal = nums[i] + inc; // inc => 1/0
        int len = 1;
        
        //Option 1: Find (currVal + 1) directly
        int j = findMethod(i + 1, currVal + 1, nums);

        if(j != -1) {
            len = max(len, 1 + solve(j, 0, nums));
        }

        //Option 2: Find currVal and then inc by +1
        j = findMethod(i + 1, currVal, nums);

        if(j != -1) {
            len = max(len, 1 + solve(j, 1, nums));
        }

        return memo[i][inc] = len;
    }

    int maxSelectedElements(vector<int>& nums) {
        n = nums.size();
        memo.assign(n, vector<int> (2, -1));

        int result = 1;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n; i++) {
            result = max({
                result,
                solve(i, 0, nums),
                solve(i, 1, nums)
            });
        }

        return result;
    }
};