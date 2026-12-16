#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 1010;
struct Node {
    int v, w;
};
string a[N];
vector<Node> g[26];
int n;
stack<int> edge;
int flag[N];
int diff[26];
void dfs(int u)
{
    for(auto &[v, w] : g[u])
    {
        if(flag[w]) continue;
        flag[w] = true;
        dfs(v);
        edge.push(w);
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i ++ )
    {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    // for(int i = 1; i <= n; i ++ )
    // {
    //     cout << a[i] << endl;
    // }
    for(int i = 1; i <= n; i ++ )
    {
        int m = a[i].size() - 1;
        int fa = a[i][0] - 'a';
        int sn = a[i][m] - 'a';
        // cout << (char)(fa + 'a') << ' ' << (char)(sn + 'a') << endl;
        g[fa].push_back({sn, i});
        diff[fa] ++;
        diff[sn] --;
    }
    int f = -1;
    for(int i = 0; i < 26; i ++ )
    {
        if(diff[i] == 1) f = i;
    }
    vector<int> e, ans;
    for(int i = 0; i < 26; i ++ )
    {
        if(f != -1 && (i != f && i != f)) continue;
        dfs(i);
        while(edge.size())
        {
            e.push_back(edge.top());
            edge.pop();
        }
        if(ans.empty())
        {
            ans = e;
        }
        else if(e.size() == n)
        {
            for(int i = 0; i < n; i ++ )
            {
                if(ans[i] > e[i])
                {
                    ans = e;
                    break;
                }
                if(ans[i] < e[i])
                {
                    break;
                }
            }
        }
    }
    if(ans.size() != n)
    {
        cout << "***" << endl;
        return 0;
    }
    for(int i = 0; i < n; i ++ )
    {
        cout << a[ans[i]] << ".\n"[i == n - 1];
    }
    // cout << endl;
}