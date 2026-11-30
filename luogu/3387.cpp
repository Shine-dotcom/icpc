#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n + 1);
    vector<int> a(n + 1);
    vector<int> dfn(n + 1), low(n + 1, 1e9);
    vector<int> out(n + 1);
    stack<int> stk;
    for(int i = 1; i <= n; i ++ ) cin >> a[i];
    for(int i = 1; i <= m; i ++ )
    {
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        gr[y].push_back(x);
        out[x] ++;
    }
    int cnt = 0;
    auto dfs = [&](auto self, int fa, int sn) -> void {
        if(dfn[sn] && stk.size())
        {
            // cout << low[fa] << ' ' << low[sn] << endl;
            while(dfn[sn] != low[stk.top()] && stk.size())
            {
                int t = stk.top();
                low[t] = min(dfn[sn], low[t]);
                a[sn] += a[t];
                a[t] = 0;
                stk.pop();
            }
            return;
        }
        stk.push(sn);
        dfn[sn] = ++ cnt;
        low[sn] = min(dfn[sn], low[sn]);
        for(auto u : g[sn])
        {
            self(self, sn, u);
        }
    };
    dfs(dfs, 0, 1);
    // for(int i = 1; i <= n; i ++ )
    // {
    //     cout << a[i] << ' ';
    // }
    // cout << endl;
    vector<int> dp(n + 1);
    queue<int> q;
    for(int i = 1; i <= n; i ++ )
    if(out[i] == 0)
    {
        q.push(i);
    }
    while(q.size())
    {
        f = q.front();
        q.pop();
        for(u : gr[f])
        {
            
        }
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    // cin >> t;
    while(t -- ) solve();
    return 0;
}