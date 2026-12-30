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

bool between(ll x, ll u, ll v){
    return min(u, v) <= x && x <= max(u, v);
}

void solve(){
    ll n, q;
    cin >> n >> q;
    vector<ll> a(n);
    set<pair<ll,ll>> s;
    f(i,n){
        cin >> a[i];
        s.insert({a[i], i});
    }

    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            ll p, v;
            cin >> p >> v;
            p--;
            s.erase({a[p], p});
            a[p] = v;
            s.insert({v, p});
        } else {
            ll x;
            cin >> x;
            auto lo = *s.begin();
            auto hi = *s.rbegin();
            if (x < lo.first || x > hi.first) {
                cout << -1 << nline;
                continue;
            }
            if (lo.first == hi.first) {   
                cout << 1 << nline;
                continue;
            }
            ll l = min(lo.second, hi.second);
            ll r = max(lo.second, hi.second);
            while (r - l > 1) {
                ll mid = (l + r) / 2;
                if (between(x, a[l], a[mid])) r = mid;
                else l = mid;
            }
            cout << l + 1 << nline;
        }
    }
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