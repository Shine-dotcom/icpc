#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 10010;
int len[N], dp[N], in[N];
vector<int> g[N];
int n;
void solve()
{
    cin >> n;
    for(int i = 1; i <= n; i ++ )
    {
        int u;
        cin >> u >> len[u];
        int tmp;
        cin >> tmp;
        while(tmp)
        {
            g[u].push_back(tmp);
            in[tmp] ++;
            cin >> tmp;
        }
    }
    queue<int> q;
    for(int i = 1; i <= n; i ++ )
    {
        if(in[i] == 0)
        {
            q.push(i);
            dp[i] = len[i];
        }
    }
    while(q.size())
    {
        int f = q.front();
        q.pop();
        for(int v : g[f])
        {
            in[v] --;
            dp[v] = max(dp[v], dp[f] + len[v]);
            if(in[v] == 0) q.push(v);
        }
    }
    int ans = 0;
    for(int i = 1; i <= n; i ++ )
    {
        ans = max(ans, dp[i]);
    }
    cout << ans << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    // cin >> t;
    while(t -- )
    {
        solve();
    }
    return 0;
}