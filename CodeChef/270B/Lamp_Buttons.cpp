#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define f(i,n) for (ll i = 0; i < n; i++)
#define MOD (998244353)
#define nline '\n'

const int MX = 200005;
ll fact[MX], inv_fact[MX], pw[MX];

ll power(ll b, ll e){
    ll r = 1;
    while (e > 0) {
        if (e & 1) r = r * b % MOD;
        b = b * b % MOD;
        e >>= 1;
    }
    return r;
}

ll C(ll n, ll r){
    return fact[n] * inv_fact[r] % MOD * inv_fact[n - r] % MOD;
}

void precompute(){
    fact[0] = pw[0] = 1;
    for (int i = 1; i < MX; i++) {
        fact[i] = fact[i - 1] * i % MOD;
        pw[i] = pw[i - 1] * 2 % MOD;
    }
    inv_fact[MX - 1] = power(fact[MX - 1], MOD - 2);
    for (int i = MX - 1; i > 0; i--) {
        inv_fact[i - 1] = inv_fact[i] * i % MOD;
    }
}

void solve(){
    ll n;
    cin >> n;

    vector<ll> a(n), deg(n, 0);
    f(i,n){
        cin >> a[i];
        a[i]--;
        deg[a[i]]++;
    }

    vector<ll> q;
    f(i,n) if (deg[i] == 0) q.push_back(i);
    for (ll h = 0; h < (ll)q.size(); h++) {
        ll v = a[q[h]];
        if (--deg[v] == 0) q.push_back(v);
    }
    ll t = q.size();

    vector<bool> vis(n, false);
    vector<ll> len;
    f(i,n){
        if (deg[i] == 0 || vis[i]) continue;
        ll v = i, L = 0;
        while (!vis[v]) {
            vis[v] = true;
            v = a[v];
            L++;
        }
        len.push_back(L);
    }
    ll c = len.size();

    ll ans = t % MOD * pw[n - c - 1] % MOD;

    for (ll L : len) {
        ll g = 0;
        f(w,L){
            g = (g + C(L - 1, w) * min(w, L - w)) % MOD;
        }
        ans = (ans + g * pw[n - c - L + 1]) % MOD;
    }

    ans = (ans - (pw[n] - pw[n - c]) + MOD) % MOD;
    ans = (ans + MOD) % MOD;

    cout << ans << nline;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    precompute();

    ll t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}