class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int first = edges[0][0];
        int second = edges[0][1];
        int third = edges[1][0];
        int fourth = edges[1][1];

        unordered_map<int,int>mp;
        mp[first]++,mp[second]++,mp[third]++,mp[fourth]++;
        for(auto x:mp){
            if(x.second > 1){
                return x.first;
            }
        }
        return -1;
    }
};