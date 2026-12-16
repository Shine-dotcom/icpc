#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define endl '\n'
const int N = 1e6 + 10;
vector<int> g[N];
int dist[N];
int n, m;
int dp[N];
const int mod = 100003;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= m; i ++ )
    {
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    fill(dist + 1, dist + n + 1, -1);
    dp[1] = 1;
    dist[1] = 0;
    queue<int> q;
    q.push(1);
    while(q.size())
    {
        int f = q.front();
        q.pop();
        for(auto v : g[f])
        {
            if(dist[v] == -1)
            {
                dist[v] = dist[f] + 1;
                dp[v] = dp[f];
                q.push(v);
            }
            else if(dist[v] == dist[f] + 1)
            {
                dp[v] = (dp[v] + dp[f]) % mod;
            }
        }
    }
    for(int i = 1; i <= n; i ++ )
    {
        cout << dp[i] << endl;
    }
}