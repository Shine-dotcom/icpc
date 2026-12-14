#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int qpow(int a, int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1)
        {
            res *= a;
        }
        a *= a;
        b >>= 1;
    }
    return res;
}
void solve()
{
    string n;
    int k;
    cin >> n >> k;
    vector<int> base(10);
    for(int i = 0; i < n.size(); i ++ )
    {
        base[n[i] - '0'] ++;
    }
    vector<vector<int>> g(10);
    for(int i = 1; i <= k; i ++ )
    {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
    }
    vector<int> cnt(10);
    auto bfs = [&](int st) -> void {
        vector<int> pos(10);
        queue<int> q;
        q.push(st);
        while(q.size())
        {
            int f = q.front();
            q.pop();
            if(pos[f]) continue;
            pos[f] = 1;
            for(auto u : g[f])
            {
                q.push(u);
                cnt[st] ++;
            }
        }
    };
    int ans = 1;
    for(int i = 0; i <= 9; i ++ )
    {
        bfs(i);
        // if(cnt[i] == 0) continue;
        // cout << cnt[i] << endl;
        ans *= qpow(cnt[i] + 1, base[i]);
    }
    cout << ans << endl;
    // cout << qpow(2, 0) << endl;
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