class Solution {
public:
    typedef pair<int, int> P; // {totalTime, serverId}

    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        set<int> availableServers;
        vector<int> result;
        vector<int> requestCount(k, 0);

        for(int i = 0; i < k; i++) {
            availableServers.insert(i);
        }

        priority_queue<P, vector<P>, greater<P>> busyServers;

        for(int i = 0; i < arrival.size(); i++) {
            int time = arrival[i];

            while(!busyServers.empty() && busyServers.top().first <= time) {
                int server = busyServers.top().second;

                busyServers.pop();

                availableServers.insert(server);
            }

            int target = i % k;
            auto it = availableServers.lower_bound(target);

            if(it == availableServers.end()) { // Not found
                it = availableServers.begin();
            }

            if(availableServers.empty()) {
                continue;
            }

            int targetServer = *it;

            availableServers.erase(it);

            busyServers.push({time + load[i], targetServer});

            requestCount[targetServer]++;
        }

        int maxNoOfRequests = *max_element(requestCount.begin(), requestCount.end());

        for(int i = 0; i < k; i++) {
            if(requestCount[i] == maxNoOfRequests) {
                result.push_back(i);
            }
        }

        return result;
    }
};