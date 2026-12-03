class Solution {
public:
    int m, n;

    void dfs(vector<vector<int>>& land, int i, int j, vector<int>& block) {
        land[i][j] = 0;
        block[2] = max(block[2], i);
        block[3] = max(block[3], j);

        if((j+1<n) && land[i][j+1]) dfs(land, i, j+1, block);
        if((i+1<m) && land[i+1][j]) dfs(land, i+1, j, block);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size(), n = land[0].size();

        vector<vector<int>> result;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j]) {
                    vector<int> block(4, -1);
                    block[0] = i, block[1] = j;
                    dfs(land, i, j, block);
                    result.push_back(block);
                }
            }
        }
        return result;
    }
};