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

void solve() {
    ll n;
    cin >> n;
    iv(a,n);

    string s;
    cin >> s;

    ll r = count(s.begin(), s.end(), 'R');
    ll b = n - r;

    if (r == b) {
        cout << 0 << '\n';
        return;
    }

    char major = (r > b ? 'R' : 'B');
    ll d = abs(r - b);

    const ll NEG = LLONG_MIN / 4;

    vector<ll> dp(d + 1, NEG);
    dp[0] = 0;

    ll balance = 0;

    for (int i = 0; i < n; i++) {

        if (s[i] == major) {

            if (balance >= 0 && balance < d && dp[balance] != NEG) {
                dp[balance + 1] = max(
                    dp[balance + 1],
                    dp[balance] + a[i]
                );
            }

            balance++;
        }
        else {
            balance--;
        }
    }

    cout << dp[d] << '\n';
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