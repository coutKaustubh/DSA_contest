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

ll firstFail(ll s, ll need, ll c) {
    if (s < need) return 0;
    if (c >= 0) return LLONG_MAX;
    return (s - need) / (-c) + 1;
}

void solve(){
    ll n;
    cin>>n;
    ll m,l1,l2,r1,r2;
    cin>>m>>l1>>r1>>l2>>r2;
    ll d = l2 - l1;
        ll kFish = firstFail(n, l1 + 1, d - 1);
        ll kCat = firstFail(m + l1, l2 + 1, -d - 1);
        cout << (kFish <= kCat ? "Cat" : "Fish") << '\n';   

   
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