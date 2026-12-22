class Solution {
public:
    string longestCommonPrefix(vector<string>& v) {
        string ans="";
        sort(v.begin(),v.end());
        //sort krne ki vajah se ye confirm kr pa rhe ki agar pehle akhri me same prefixes h toh beech wale lexicographicaaaly bhi beech me ayneg therefore would share same prefixes
        int n=v.size();
        string first=v[0],last=v[n-1];
        for(int i=0;i<min(first.size(),last.size());i++){
            if(first[i]!=last[i]){
                return ans;
            }
            ans+=first[i];
        }
        return ans;
    }
};