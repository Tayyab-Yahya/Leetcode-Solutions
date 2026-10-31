class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        
        // Defining a new tuple for creating nodes of the min-heap;
        typedef tuple<int, int, int> T; // {dist, adjNode, count}

        // Adjacency list
        unordered_map<int, vector<pair<int, int>>> adj; // Node = {{v, wt}, ...}

        for(auto &edge : edges) {
            int u  = edge[0];
            int v  = edge[1];
            int wt = edge[2];
            adj[u].push_back({v, wt});
        }

        // Resultant list with minimum distances
        vector<vector<int>> result(n, vector<int>(k+1, INT_MAX));

        // Min-Heap (priority_queue)
        priority_queue<T, vector<T>, greater<T>> pq;

        result[0][1] = 0; // Distance from 0 to 0 node = 0
        pq.push({0, 0, 1});

        while(!pq.empty()) {
            auto [d, node, count] = pq.top();
            pq.pop();

            if(d > result[node][count]) continue;

            if(node == n-1) return d;

            for(pair p : adj[node]) {
                int adjNode = p.first;
                int wt = p.second;
                int newCount = (labels[node] == labels[adjNode])? count+1 : 1;

                if(newCount > k) continue;

                int newDist = d + wt;
                
                if(result[adjNode][newCount] > newDist) {
                    result[adjNode][newCount] = newDist;
                    pq.push({newDist, adjNode, newCount});
                }
            }
        }

        return -1;
    }
};