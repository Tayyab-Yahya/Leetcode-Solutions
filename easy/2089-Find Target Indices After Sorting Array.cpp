class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        vector<int> ans;        
        int st = 0, same = 0;
        
        for(int i = 0; i < nums.size(); i++) {
            if(target > nums[i]) st++;
            else if(target == nums[i]) same++;
        }

        while(same > 0) {
            ans.push_back(st);
            st++;
            same--;
        }

        return ans;
    }
};