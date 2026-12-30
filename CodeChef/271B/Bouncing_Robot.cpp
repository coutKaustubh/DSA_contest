#include <bits/stdc++.h>



using namespace std;


#define ll long long
#define f(i,n) for (ll i = 0; i < n; i++)
#define ia(a,n) \
    ll a[n];     \
    f(i,n) cin >> a[i]
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i,n) cin >> v[i]

#define create_matrix(mat, n, m) vector<vector<ll>> mat(n, vector<ll>(m));
#define input_matrix(mat, n, m) f(i,n) f(j,m) cin >> mat[i][j];

    
#define MOD (1000000007)
#define INF 1000000000000000000LL // Infinity for ll
#define mp make_pair
#define nline '\n'
#define yes cout << "Yes\n"
#define no cout << "No\n"

void solve(){
    ll n,w,q;
    cin>>n>>w>>q;
    string s;
    cin>>s;

    vector<vector<pair<ll,ll>>> qs(n+1);
    f(i,q){
        ll k,y;
        cin>>k>>y;
        qs[k].push_back({y,i});
    }

    map<ll,ll>c;        
    ll l=0,r=w,off=0;      
    auto get=[&](ll x){
        auto it=c.find(x);
        return it==c.end()?1LL:it->second;
    };

    vector<ll>ans(q);
    f(k,n+1){
        if(k>0){
            off+=(s[k-1]=='R')?1:-1;

            if(l+off<0){
                ll v=get(l);
                c.erase(l);
                if(l+2<=r){
                    ll total=get(l+2)+v; c[l+2]=total; 
                }
                else{
                    c[l+2]=v;
                    r=l+2;
                }
                l++;
            }
            else if(r+off>w){
                ll v=get(r);
                c.erase(r);
                if(r-2>=l){
                    ll total=get(r-2)+v; c[r-2]=total;
                }

                else{
                    c[r-2]=v;
                    l=r-2;
                }
                r--;
            }
        }

        for(auto &pr:qs[k]){
            ll x=pr.first-off;
            ans[pr.second]=(x>=l && x<=r)?get(x):0;
        }
    }

    f(i,q) cout<<ans[i]<<nline;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}