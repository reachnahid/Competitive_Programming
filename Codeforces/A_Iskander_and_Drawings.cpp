#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int a = 0;
    int l = 0;
    for(auto c : s)
    {
        if(c == '#')
        {
            l++;
        }
        else
        {
            a = max(a, (l+1)/2);
            l = 0;
        }
    }
    a = max(a, (l+1)/2);
    cout << a << endl;
}

int main() 
{
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}