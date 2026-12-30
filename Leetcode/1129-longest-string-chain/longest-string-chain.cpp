class Solution {
public:
    bool check(string word1, string word2) {
    int n1 = word1.size();
    int n2 = word2.size();

    if(n2 - n1 != 1) return false;

    int i = 0, j = 0;

    while(i < n1 && j < n2) {
        if(word1[i] == word2[j]) {
            i++;
            j++;
        }
        else {
            j++;
        }
    }

    return i == n1;
}
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        sort(words.begin(), words.end(), [](const string& a, const string& b) {
        return a.size() < b.size();
    });
        for(auto x:words)cout<<x<<" ";
        vector<int>dp(n,1);
        int mx=0;
        for(int i =0;i<n;i++){
            for(int prev = 0;prev<i;prev++){
                if(check(words[prev],words[i])) dp[i] = max(dp[i] , 1+dp[prev]);
            }
            mx = max(mx,dp[i]);
            
        }
        return mx;
    }
};