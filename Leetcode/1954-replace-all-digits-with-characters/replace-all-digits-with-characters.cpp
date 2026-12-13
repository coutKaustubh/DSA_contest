class Solution {
public:
    char shift(char &c,char &dig){
        char ans;
        int n = (int)c + dig-'0';
        if(n>122) n = 97+(n-122)-1;
        ans = char(n);
        return ans;
    }
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1;i<n;i+=2){
            s[i] = shift(s[i-1],s[i]);
        }
        return s;
    }
};