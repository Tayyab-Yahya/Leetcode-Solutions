class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        int m = logs.size();

        auto lambda = [](vector<int>& vec1, vector<int>& vec2) {
            return vec1[1] < vec2[1]; //Sort on the basis of time in ascending order
        };

        sort(logs.begin(), logs.end(), lambda);

        int q = queries.size();
        vector<int> result(q);

        vector<pair<int, int>> query(q);

        for(int i = 0; i < q; i++) {
            query[i] = {queries[i], i};
        }

        sort(query.begin(), query.end());

        int i = 0, j = 0;
        unordered_map<int, int> mp;

        for(auto [time, idx] : query) {
            int st = time-x, end = time;
            
            // Expanding the Sliding Window
            while(j < m && logs[j][1] <= end) {
                mp[logs[j][0]]++;
                j++;
            }
            // Shrinking the Sliding Window
            while(i < m && logs[i][1] < st) {
                mp[logs[i][0]]--;
                if(mp[logs[i][0]] <= 0) {
                    mp.erase(logs[i][0]);
                }
                i++;
            }

            result[idx] = n - mp.size();
        }

        return result;
    }
};