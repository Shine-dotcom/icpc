#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 210, M = N * N / 2;
int n, m;
int t[N], f[N][N];
void update(int k) {
    for(int i = 0; i < n; i ++ )
    {
        for(int j = 0; j < n; j ++ )
        {
            if(f[i][j] > f[i][k] + f[k][j])
            {
                f[i][j] = f[j][i] = f[i][k] + f[k][j];
            }
        }
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    memset(f, 0x3f, sizeof(f));
    for(int i = 0; i < n; i ++ )
    {
        cin >> t[i];
    }
    for(int i = 0; i < m; i ++ )
    {
        int a, b, w;
        cin >> a >> b >> w;
        f[a][b] = f[b][a] = w;
    }
    int q;
    cin >> q;
    int pos = 0;
    while(q -- )
    {
        int x, y, c;
        cin >> x >> y >> c;
        while(t[pos] <= c && pos < n)
        {
            update(pos);
            pos ++;
        }
        if(t[x] > c || t[y] > c)
        {
            cout << -1 << endl;
            continue;
        }
        if(f[x][y] > 1e9)
        {
            cout << -1 << endl;
            continue;
        }
        cout << f[x][y] << endl;
    }
}