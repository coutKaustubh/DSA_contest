class Solution {
public:
    string longestPrefix(string s) {
        int pref=0,suff=1;
        int n = s.size();
        if (n == 0)
            return "";
        vector<int>LPS(n,0); //longest prefix which is also a suffix combination by KMP method
        LPS[0] = 0;
        while(suff<n){
            if(s[pref] == s[suff]){
                LPS[suff] = pref+1; //pref + 1 bcz size store kr rha LPS
                suff++;
                pref++;
            }
            else{
                if(pref == 0){
                    LPS[suff] = 0;
                    suff++;
                }
                else
                    // ab yahan pr agar baarabar nhi aaya
                    //String = a a b a a b a a a
                    // Index = 0 1 2 3 4 5 6 7 8
                    // mow isme jb pref = 0 , suff = 1 so a = a there fore LPS = [0,1] and now uske bad pref  = 1, suff = 2 now a != b therefore pref ko piche bhejna pdega kyuki lgatr barabar hoga tb n
                    // means  for any substring "aa", so a and a is suff as well as pref so sahi tha lekin jaise hi susbtring "aab", now b and a are not equal so iska answeer individually 0 hota h isiliye hm peeche gye aur dusra answer dhudne
                    // now pref = 0 , suff = 2 now a!=b and now lands on above if() , LPS[suff]= 0 therefeor LPS [0,1,0], suff = 3, aise hi ab pref = 0 , suff =3 and continued..............
                    pref = LPS[pref-1];
                }
            } 
        int size = LPS[n-1];

        return s.substr(0,size);
    } 
};