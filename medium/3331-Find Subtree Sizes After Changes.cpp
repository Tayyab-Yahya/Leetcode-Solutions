class Solution {
public:
    unordered_map<int, vector<int>> adj; // List for storing children of each parent node
    vector<int> last;                    // Node last seen in the ancestors
    vector<int> resultSize;              // Final sizes of substrees to return

    void dfs(int currNode, string& s, vector<int>& parent) {
        int c = s[currNode] - 'a';
        int nearestAncestor = last[c];

        last[c] = currNode;

        for(int child : adj[currNode]) {
            dfs(child, s, parent);
        }

        // Back to current node after visiting all of it's children
        last[c] = nearestAncestor;

        if(nearestAncestor != -1) {
            if(currNode != 0) {
                int newParent = nearestAncestor;
                parent[currNode] = newParent;
            }
            resultSize[nearestAncestor] += resultSize[currNode];
        } else if(currNode != 0) {
            resultSize[parent[currNode]] += resultSize[currNode];
        }

        return;
    }

    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();
        
        // Filling the adjacency list of children
        // i starts from 1 bcz 0 is rootNode and rootNode has no parent
        for(int i = 1; i < n; i++) {
        
            int u = parent[i];
            int v = i;

            // u ---> v
            adj[u].push_back(v);
        }

        last.assign(26, -1);        // There are 26 alphabets
        resultSize.assign(n, 1);

        dfs(0, s, parent);

        return resultSize;
    }
};