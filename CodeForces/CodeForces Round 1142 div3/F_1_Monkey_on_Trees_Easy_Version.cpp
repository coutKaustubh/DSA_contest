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
// #define INF 1000000000000000000LL // Infinity for ll
#define mp make_pair
#define nline '\n'
#define yes cout << "Yes\n"
#define no cout << "No\n"

const ll INF = 1e18;

// ll rec(vector<vector<ll>>& mat, ll i, vector<ll>& dp) {
//     ll n = mat.size();
//     if (i == n - 1) return 0;
//     if (dp[i] != -1) return dp[i];

//     ll best = INF;
//     for (ll j = i + 1; j < n; j++) {
//         ll need = mat[j][0] - mat[i][0] + mat[j][1];
//         if (need <= mat[i][1])
//             best = min(best, rec(mat, j, dp));
//         else if (need == mat[i][1] + 1)
//             best = min(best, 1 + rec(mat, j, dp));
//     }
//     return dp[i] = best;
// }


// void solve(){
//     ll n;
//     cin >> n;
//     vector<vector<ll>> mat(n, vector<ll>(2));
//     f(i,n) f(j,2) cin >> mat[i][j];  

//     vector<ll> dp(n, -1);
//     ll res = rec(mat, 0, dp);
//     cout << (res >= INF ? -1 : res) << nline;
// }
void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n);
    f(i, n) {
        ll x, h;
        cin >> x >> h;
        a[i] = x + h;
    }

    ll cur = a[0];
    for (ll i = 1; i < n - 1; i++)
        if (a[i] == cur + 1) cur++;

    if (a[n-1] > cur + 1) cout << -1 << nline;
    else cout << max(0LL, a[n-1] - a[0]) << nline;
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