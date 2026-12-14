#include<bits/stdc++.h>
using namespace std;
#define int long long
#define range(i, a, b, step) for(int i = a; i <= b; i += step)
#define endl '\n'
const int N = 1e5 + 10;
vector<int> g[N];
void tarjan(int i)
{
    
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    // cin >> t;
    while(t -- )
    {
        int n, m;
        cin >> n >> m;
        vector<int> a(n + 1);
        range(i, 1, n, 1)
        {
            cin >> a[i];
        }
        range(i, 1, m, 1)
        {
            int a, b, f;
            cin >> a >> b >> f;
            g[a].push_back(b);
            if(f == 2) g[b].push_back(a);
        }
    }
    return 0;
}