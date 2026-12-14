#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
void solve()
{
    int x, k;
    cin >> x >> k;
    int a = k / 2;
    int b = k - a;
    int r = 3 * b + 2 * a;
    int l = b + 2 * a;
    if(l <= x && x <= r)
    {
        cout << "YES" << endl;
        return;
    }
    cout << "NO" << endl;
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