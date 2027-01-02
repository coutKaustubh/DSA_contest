class Solution {
public:
    int secondHighest(string s) {
        int mx=-1;
        for(auto x:s){
            if(x>= '0' && x<='9'){
                mx = max(mx, x- '0');
            }     
        }
        int ans = -1;
        for(auto x:s){
            if(x>= '0' && x<='9'){
                if(x-'0' != mx) ans = max(ans, x- '0');
            }     
        }
        return ans;
    }
};