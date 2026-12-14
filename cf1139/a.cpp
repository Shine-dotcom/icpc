#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    s = " " + s;
    for(int i = 1; i <= n; i ++ )
    {
        if(s[i] != s[i + 1])
        {
            cout << i << endl;
            return;
        }
    }
    cout << n << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    cin >> t;
    while(t -- )
    {
        solve();
    }
    return 0;
}