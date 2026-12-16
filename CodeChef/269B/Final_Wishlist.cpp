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


ll countSide(vector<ll>& p, vector<ll>& b, ll start, ll step) {
    ll n = p.size();

    ll ans = 0;
    ll mx = -1;

    bool started = false;
    bool hasWish = false;

    for (int i = start; i >= 0 && i < n; i += step) {

        bool canAdd = true;

        if (started) {
            if (!hasWish) {
                canAdd = (b[i] == 0 || p[i] > mx);
            }
            else {
                canAdd = (b[i] == 0 && p[i] < mx);
            }
        }

        if (!canAdd) {
            ans++;
            mx = p[i];
            hasWish = (b[i] == 1);
        }
        else {
            if (!started) {
                mx = p[i];
                hasWish = (b[i] == 1);
                started = true;
            }
            else {
                mx = max(mx, p[i]);

                if (b[i] == 1)
                    hasWish = true;
            }
        }

        started = true;
    }

    if (started)
        ans++;

    return ans;
}

void solve() {
    ll n;cin>>n;
    iv(p,n);
    iv(b,n);
    ll pos = max_element(p.begin(), p.end()) - p.begin();

    ll left = countSide(p, b, pos - 1, -1);
    ll right = countSide(p, b, pos + 1, 1);

    cout << left + right << '\n';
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