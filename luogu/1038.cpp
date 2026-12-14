#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
struct Edge {
    int v, w;
    bool operator < (const Edge &u) const {
        return v < u.v;
    }
};
void solve()
{
    int n, p;
    cin >> n >> p;
    vector<int> C(n + 1), U(n + 1);
    for(int i = 1; i <= n; i ++ ) cin >> C[i] >> U[i];
    vector<vector<Edge>> g(n + 1);
    vector<int> in(n + 1);
    for(int i = 1; i <= p; i ++ )
    {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        in[v] ++;
    }
    set<Edge> ans;
    auto topo = [&]() -> void {
        queue<int> q;
        for(int i = 1; i <= n; i ++ )
            if(!in[i]) q.push(i);
        while(q.size())
        {
            int f = q.front();
            q.pop();
            if(g[f].empty() && C[f] > 0)
            {
                ans.insert({f, C[f]});
            }
            for(auto u : g[f])
            {
                in[u.v] --;
                if(C[f] > 0) C[u.v] += u.w * C[f];
                if(in[u.v] == 0) q.push(u.v), C[u.v] -= U[u.v];
            }
        }
    };
    topo();
    if(ans.empty())
    {
        cout << "NULL" << endl;
    }
    for(auto x : ans)
    {
        cout << x.v << ' ' << x.w << endl;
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