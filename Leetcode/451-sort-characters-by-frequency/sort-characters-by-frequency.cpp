class Solution {
public:
    static bool cmp(pair<char,int>a,pair<char,int>b){
        return a.second>b.second;
    }
    string frequencySort(string s) {
        int n =s.size();
        unordered_map<char,int>mp;
        for(auto x:s)mp[x]++;

        vector<pair<char,int>>vec(mp.begin(),mp.end());

        sort(vec.begin(),vec.end(),cmp);

        string ans = "";
        for(auto [x,f]:vec){
            for(int i=0;i<f;i++)ans+=x;
        }
        return ans;

    }
};