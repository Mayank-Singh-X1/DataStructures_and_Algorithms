class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        vector< vector<pair<int, int>> > adj (n+1);

        for( auto i : times){
            int u = i[0];
            int v = i[1];
            int w = i[2];

            adj[u].push_back({w, v});
        }

        priority_queue< pair<int, int> , vector<pair<int, int>> , greater<pair<int, int>>> pq;
        vector<int> dist(n+1, INT_MAX);

        pq.push({0, k});
        dist[k] =0;

        while(!pq.empty()){

            int N = pq.size();
            while(N--){
                int currweight = pq.top().first;
                int currnode = pq.top().second;
                pq.pop();

                if (currweight > dist[currnode]) continue;

                for( auto i : adj[currnode]){

                    if(dist[i.second] > i.first + currweight){
                        dist[i.second] = i.first + currweight;
                        pq.push({dist[i.second] , i.second});
                    }
                }
            }
        }

        int ans = INT_MIN;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);
        }
        return ans;
    }
};