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
    ll m,k;
    cin>>m>>k;
    vector<string>s(n);
    f(i,n) cin>>s[i];

    ll passed=0;
    vector<ll>gain(m,0);
    f(i,n){
        ll score=count(s[i].begin(),s[i].end(),'1');
        if(score>=k){
            passed++;
        }
        else if(score==k-1){
            f(j,m){
                if(s[i][j]=='0'){
                    gain[j]++;
                }
            }
        }
    }

    cout<<passed+*max_element(gain.begin(),gain.end())<<nline;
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