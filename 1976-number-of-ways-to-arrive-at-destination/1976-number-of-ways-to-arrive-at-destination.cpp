class Solution {
public:
    int MOD = 1e9 +7;
    typedef long long ll;
    int countPaths(int n, vector<vector<int>>& roads) {
        
        vector<vector<pair<ll, ll>>> adj(n);

        for( auto i : roads){
            adj[ i[0] ].push_back( { i[2] , i[1]});
            adj[ i[1] ].push_back( { i[2] , i[0]});
        }

        priority_queue< pair<ll, ll>, vector<pair<ll, ll>> , greater<pair<ll, ll>> > pq;
        vector<ll> dist(n, LLONG_MAX);
        vector<ll> ways(n, 0);

        ways[0] = 1;
        dist[0] = 0;
        pq.push( { 0,0} );

        while(!pq.empty()){
            ll currweight = pq.top().first;
            ll currnode = pq.top().second;
            pq.pop();

            if(dist[currnode] < currweight) continue;

            for( auto i : adj[currnode]){
                ll nw = i.first;
                ll nn = i.second;
                if( dist[nn] > nw + currweight){
                    dist[nn] = nw+currweight;
                    ways[nn] = ways[currnode];
                    pq.push( { dist[nn],  nn});
                }else if (dist[nn] == nw + currweight) {
                    ways[nn] = (ways[nn] + ways[currnode]) % MOD; 
                }
            }
        }
        return ways[n-1];

    }
};