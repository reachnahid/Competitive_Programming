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
#define out(v) do { for(auto x : v) cout << x << ' '; cout << '\n'; } while(0)

#define yes cout << "YES" << '\n'
#define no cout << "NO" << '\n'
#define debug(x) cout << #x << " = " << x << '\n'
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)

typedef vector<int> vi;
typedef vector<pair<int,int>> vip;
typedef pair<int,int> pii;
typedef unordered_map<int,int> mi;
typedef map<int,int> mii;

void solve()
{
    int a, b;
    cin >> a >> b;
    vi path;
    path.pb(b);
    bool flag = true;
    while(true)
    {
        if(a == b)
        {
            break;
        }
        else if(b < a)
        {
            flag = false;
            break;
        }
        else if(b % 2 == 0)
        {
            b /= 2;
            path.pb(b);
        }
        else if(b % 10 == 1)
        {
            b /= 10;
            path.pb(b);
        }
        else
        {
            flag = false;
            break;
        }
    }
    if(!flag)
    {
        no;
        return;
    }
    reverse(all(path));
    yes;
    cout << path.size() << endl;
    out(path);
}

int32_t main()
{
    fastio;
    int t = 1;
    while(t--) solve();
    return 0;
}