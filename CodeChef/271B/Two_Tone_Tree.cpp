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
    vector<vector<pair<ll,ll>>> g(n+1);
    f(i,n-1){
        ll u,v;
        cin>>u>>v;
        g[u].push_back({v,i});
        g[v].push_back({u,i});
    }
    ll root=1;
    while(g[root].size()==1) root++;

    vector<ll> order={root}, par(n+1,0), pe(n+1,-1);
    f(i,n){
        ll u=order[i];
        for(auto [v,id]:g[u]){
            if(v==par[u]) continue;
            par[v]=u;
            pe[v]=id;
            order.push_back(v);
        }
    }

    string col(n-1,'B');
    vector<ll> cnt(n+1,0);

    for(ll i=n-1;i>0;i--){
        ll v=order[i], p=par[v];
        if(g[v].size()==1 || cnt[v]==2){
            if(cnt[p]==2){ no; return; }
            col[pe[v]] = cnt[p]==0 ? 'R' : 'B';
            cnt[p]++;
        }
    }

    yes;
    cout<<col<<nline;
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