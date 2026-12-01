#include<bits/stdc++.h>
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
#define rfr(n) for(int i = n-1; i >= 0; i--)
#define frr(i,a,b) for(int i = a; i < b; i++)
#define rfrr(i,a,b) for(int i = a - 1; i >= b; i--)

#define in(v,n) vi v(n); for(int i=0; i<n; i++) cin>>v[i];
#define out(v) do { for (auto x : v) cout << x << ' '; cout << '\n'; } while(0)
#define yes cout<<"YES"<<'\n'
#define no cout<<"NO"<<'\n'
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
    int block = 1;
    for(int i=1; i<n; i++)
    {
        if(s[i] != s[i-1])
            block++;
    }
    int ans = block;
    for(int i=1; i<=n-2; i++)
    {
        if(s[i-1] == s[i+1])
        {
            if(s[i] != s[i-1])
            {
                ans = min(ans, block-2);
            }
        }
        else
        {
            if(s[i] != s[i-1] && s[i] != s[i+1])
                {
                    ans = min(ans, block-1);
                }
        }
    }
    cout << ans << endl;
}

int32_t main()
{
    fastio;
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}