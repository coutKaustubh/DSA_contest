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
    iv(a,n);

    vector<ll>p(n),used(n+1,0);
    ll mx=0,mn=1;
    bool ok=true;

    f(i,n){
        ll v=-1;
        if(a[i]>2*mx+mn){
            if((a[i]-mn)%2==0) v=(a[i]-mn)/2;
        }
        else if(a[i]<2*mx+mn){
            v=a[i]-mx-mn;
        }

        if(v<mn || v>n || used[v]){
            ok=false;
            break;
        }

        p[i]=v;
        used[v]=1;
        mx=max(mx,v);
        while(mn<=n && used[mn]) mn++;
    }

    if(!ok){
        cout<<-1<<nline;
        return;
    }
    f(i,n) cout<<p[i]<<" ";
    cout<<nline;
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