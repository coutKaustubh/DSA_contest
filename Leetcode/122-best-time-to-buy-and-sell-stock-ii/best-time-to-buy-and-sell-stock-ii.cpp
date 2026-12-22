class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //question me kaha h ki ek samay pr max ek stock hi rkh skteh means ki jb tk ek bech nhi denge tb tk dusra khareed nhi skte
        // therefore hm chahenge max profit le toh consecutive day pr try krenge sell krne ka 
        int n = prices.size();
        if(n<2){
            return 0;
        }
        int sum=0;
        vector<int>consecSell(n-1);
        for(int i =0;i<n-1;i++){
            consecSell[i] = prices[i+1]-prices[i];
            if(consecSell[i] > 0)sum+=consecSell[i];
        }
        /*
        ek achi observation h ki why this sol is correct pr ---
        ab dekho lets says prices = 7 8 3 7 12 13
        means ye h ki, ki agar aage koi jyada bda h beech me koi chota h and pehle koi aur chpta h jaise 3 7 12, toh 3 pr khareed kr 7 pr befcho fir 7 pr hi khareed kr 12 pr becho ya fir 3 pr khareed kr 12 pr becho dono me profit same h , therefore consecsell wal logic sahi h
        */
        return sum;
    }
};