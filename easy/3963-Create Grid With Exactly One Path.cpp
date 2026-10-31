class Solution {
public:
    vector<string> createGrid(int m, int n) {
        char free = '.', block = '#';
        vector<string> result;

        for(int row = 1; row < m; row++) {
            string r = "";
            r.push_back(free);
            for(int i = 0; i < n-1; i++) {
                r.push_back(block);
            }
            result.push_back(r);
        }

        string r = "";
        for(int i = 0; i < n; i++)
            r.push_back(free);
        
        result.push_back(r);

        return result;
    }
};