class Solution {
public:
    int ladderLength(string s, string e, vector<string>& words) {
        
        unordered_set<string> list (words.begin(), words.end());
        unordered_set<string> visited;

        queue<string> q;

        q.push(s);
        visited.insert(s);
        int lvl=1;

        while(!q.empty()){
            int n = q.size();
            while( n--){
                string curr = q.front();
                q.pop();

                if( curr == e) return lvl;

                for( char c : "abcdefghijklmnopqrstuvwxyz"){
                    for(  int i=0;i<curr.size(); i++){
                        string neigh  = curr;
                        neigh[i] = c;
                        if( list.find(neigh) != list.end() && visited.find(neigh) == visited.end()){
                            q.push(neigh);
                            visited.insert(neigh);
                        }
                    }
                }
            }
            lvl++;
        }
        return 0;
    }
};