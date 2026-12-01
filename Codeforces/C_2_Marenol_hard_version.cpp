#include <bits/stdc++.h>
using namespace std;

const int MAXN = LLONG_MAX;
const int MINN = LLONG_MIN;

#define int long long
#define uint unsigned long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define mp make_pair

#define fr(n) for(int i = 0; i < n; i++)
#define rfr(n) for(int i = n - 1; i >= 0; i--)
#define frr(i,a,b) for(int i = a; i < b; i++)
#define rfrr(i,a,b) for(int i = a - 1; i >= b; i--)

#define in(v,n) vi v(n); for(int i = 0; i < n; i++) cin >> v[i];
#define out(v) do { for(auto x : v) cout << x << ' '; cout << '\n'; } while(0)
#define yes cout << "YES" << '\n'
#define no cout << "NO" << '\n'
#define debug(x) cout << #x << " = " << x << '\n'
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL);

typedef vector<int> vi;
typedef vector<pair<int,int>> vip;
typedef pair<int,int> pii;
typedef unordered_map<int,int> mi;
typedef map<int,int> mii;

void solve()
{
    int n;
    cin >> n;
    string a, b;
    cin >> a >> b;
    int ans = 0;
    bool ok = true;
    for(int k = 0; k < 2; k++)
    {
        vi p1, p2;
        for(int i = k; i < n; i += 2)
        {
            if(a[i] == '1') p1.pb(i);
            if(b[i] == '1') p2.pb(i);
        }
        if(sz(p1) != sz(p2))
        {
            ok = false;
            break;
        }
        for(int i = 0; i < sz(p1); i++)
        {
            ans += abs(p1[i] - p2[i]);
        }
    }
    if(!ok) cout << -1 << endl;
    else cout << ans / 2 << endl;
}

int32_t main()
{
    fastio;
    int t = 1;
    cin >> t;
    while(t--) solve();
    return 0;
}