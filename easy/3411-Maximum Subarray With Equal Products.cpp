class Solution {
public:
    int maxLength(vector<int>& nums) {
        int result = 0;
        for(int i = 0; i < nums.size(); i++) {
            long long prodVal = nums[i];
            long long gcdVal = nums[i];
            long long lcmVal = nums[i];

            for(int j = i+1; j < nums.size(); j++) {
                prodVal *= nums[j];
                gcdVal = gcd(gcdVal, nums[j]);
                lcmVal = lcm(lcmVal, nums[j]);

                if(prodVal > gcdVal * lcmVal) break;
                if(prodVal == gcdVal * lcmVal) result = max(result, j-i+1);
            }
        }

        return result;
    }
};