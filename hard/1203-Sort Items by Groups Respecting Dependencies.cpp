class Solution {
public:
    vector<int> topoSort(unordered_map<int, vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;

        for(int i = 0; i < graph.size(); i++) {
            if(indegree[i] == 0) q.push(i);
        }

        vector<int> result;

        while(!q.empty()) {
            int curr = q.front();
            q.pop();
            result.push_back(curr);

            for(int& n : graph[curr]) {
                indegree[n]--;
                if(indegree[n] == 0) q.push(n);
            }
        }

        return result.size() == graph.size() ? result : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Make itemGraph and itemIndegree
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n, 0);
        for(int i = 0; i < n; i++) {
            itemGraph[i] = vector<int>();
        }

        // Make groupGraph and groupIndegree
        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m, 0);
        for(int i = 0; i < m; i++) {
            groupGraph[i] = vector<int>();
        }
        
        // Fill those graphs and indegrees
        for(int i = 0; i < n; i++) {
            for(int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[i] != group[prev]) {
                    int currentItemGroup = group[i];
                    int prevItemGroup = group[prev];

                    groupGraph[prevItemGroup].push_back(currentItemGroup);
                    groupIndegree[currentItemGroup]++;
                }
            }
        }

        // Topological Sorting
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        unordered_map<int, vector<int>> groupToItemsInOrder;

        for(int& item : itemOrder) {
            int itemGroup = group[item];
            groupToItemsInOrder[itemGroup].push_back(item);
        }

        vector<int> result;

        for(int group : groupOrder) {
            result.insert(result.end(), groupToItemsInOrder[group].begin(), groupToItemsInOrder[group].end());
        }

        return result;
    }
};