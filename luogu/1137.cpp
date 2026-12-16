#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int n, m;
const int N = 1e5 + 10;
const int M = 2e5 + 10;
int dp[N];
vector<int> g[N];
int in[N];
queue<int> q;
void bfs()
{
    while(q.size())
    {
        int f = q.front();
        q.pop();
        for(int v : g[f])
        {
            in[v] --;
            dp[v] = max(dp[v], dp[f] + 1);
            if(in[v] == 0) q.push(v);
        }
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i ++ ) dp[i] = 1;
    for(int i = 1; i <= m; i ++ )
    {
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        in[y] ++;
    }
    for(int i = 1; i <= n; i ++ )
    {
        if(in[i] == 0) q.push(i);
    }
    bfs();
    for(int i = 1; i <= n; i ++ )
    {
        cout << dp[i] << endl;
    }
}