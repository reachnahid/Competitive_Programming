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
#define out(v) do { for (auto x : v) cout << x << ' '; cout << '\n'; } while(0)
#define yes cout << "YES" << '\n'
#define no cout << "NO" << '\n'
#define debug(x) cout << #x << " = " << x << '\n';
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
    string s;
    cin >> s;
    int n0 = 0, n1 = 0;
    for(char c : s)
    {
        if(c == '0') n0++;
        else n1++;
    }
    int delta_n = n0 - n1;
    if(abs(delta_n) > 2)
    {
        cout << -1 << endl;
        return;
    }
    int L = 1;
    int L0 = (s[0] == '0' ? 1 : 0);
    int L1 = (s[0] == '1' ? 1 : 0);
    for(int i = 1; i < n; i++)
    {
        if(s[i] != s[i - 1])
        {
            L++;
            if(s[i] == '0') L0++;
            else L1++;
        }
    }
    int delta_L = L0 - L1;
    int ans = (n - L) + max(0LL, abs(delta_n - delta_L) - 1);
    cout << ans << endl;
}

int32_t main()
{
    fastio;
    int t = 1;
    cin >> t;
    while(t--) solve();
    return 0;
}