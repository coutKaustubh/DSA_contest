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
    ll n;
    cin>>n;

    ll ans=0;
    vector<ll>p,q;   
    f(i,n){
        ll a,b;
        cin>>a>>b;
        ans+=max(a,b);
        if(a>b) p.push_back(a-b);
        else q.push_back(b-a);
    }

    sort(p.begin(),p.end());
    sort(q.begin(),q.end());

    ll x=p.size(), y=q.size();
    f(i,x-y-1) ans-=p[i];
    f(i,y-x) ans-=q[i];

    cout<<ans<<nline;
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