class Solution {
public:
    int secondHighest(string s) {
        
        vector<int> ans;
        for( auto i : s){
            if( !(i>='a' && i<='z')){
                ans.push_back(i-'0');
            }
        }
        sort(ans.begin(), ans.end(), greater<int>());
        for (int i = 1; i < ans.size(); i++) {
            if (ans[i] < ans[0]) {
                return ans[i];
            }
        }
        return -1;
    }
};