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

ll best(const vector<ll>& a, ll i, ll cur, ll d0, ll d2) {
    ll res = d0 + llabs(cur - a[i-1]);
    if (i >= 2) res = min(res, d2 + llabs(cur - a[i-2]));
    return res;
}

void solve(){
    ll n;
    cin >> n;
    iv(a, n);

    ll d0 = 0;                    // seat 0 keeps a[0]
    ll d1 = 0;                    // seat 0 takes a[1]
    ll d2 = INF;                  // impossible for seat 0

    for (ll i = 1; i < n; i++) {
        ll n0 = best(a, i, a[i], d0, d2);
        ll n1 = (i + 1 < n) ? best(a, i, a[i+1], d0, d2) : INF;
        ll n2 = d1 + llabs(a[i-1] - a[i]);

        d0 = n0;
        d1 = n1;
        d2 = n2;
    }

    cout << min(d0, d2) << nline;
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