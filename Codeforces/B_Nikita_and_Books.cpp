#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin >> a[i];
    int cur_sum = 0;
    int min_re_sum = 0;
    for(int i=0; i<n; i++)
    {
        cur_sum += a[i];
        min_re_sum += (i+1);
        if(cur_sum < min_re_sum)
        {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
}
int main()
{
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}