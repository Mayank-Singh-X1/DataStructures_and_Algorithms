class Solution {
public:

    vector<int> dj( vector<vector<pair<int, int>>> &adj , int src, int n){

        vector<int> dist(n, INT_MAX);
        priority_queue< pair<int, int> , vector<pair<int, int>>, greater<pair<int, int>> > pq;

        dist[src]= 0;
        pq.push( {0, src});

        while( !pq.empty()){
                int currweight = pq.top().first;
                int currnode = pq.top().second;
                pq.pop();

                if(dist[currnode] < currweight) continue;

                for( auto i : adj[currnode]){
                    int neighweight = i.first;
                    int neighnode = i.second;

                    if( dist[neighnode] > currweight + neighweight){
                        dist[neighnode] = currweight + neighweight;
                        pq.push( { dist[neighnode] , neighnode});
                    }
                }
        }
        return dist;
    }


    vector<bool> findAnswer(int n, vector<vector<int>>& edges) {
        
        vector<vector<pair<int, int>>> adj(n);
        for( auto i : edges){
            adj[ i[0] ].push_back( {i[2] , i[1]});
            adj[ i[1] ].push_back( {i[2] , i[0]});
        }

        vector<bool> ans;

        vector<int> ste = dj(adj, 0, n);
        vector<int> ets = dj(adj, n-1, n);

        for( vector<int> i : edges){

            int u = i[0];
            int v = i[1];
            int w = i[2];

            if( (ste[u] != INT_MAX) &&  (ets[v] != INT_MAX) && (ste[n-1] != INT_MAX) && (ste[v] != INT_MAX) && (ets[u] != INT_MAX)  ){

                if ( (ste[u] + w + ets[v] == ste[n-1]) || (ste[v] + w + ets[u] == ste[n-1]) ){ 
                    ans.push_back(true);
                }else{
                    ans.push_back(false);
                }

            }else{
                ans.push_back(false);
            }
        }
        return ans;

    }
};