#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
struct airport {
    int x, y;
    airport operator - (const airport &u) const {
        return {x - u.x, y - u.y};
    }
    airport operator + (const airport &u) const {
        return {x + u.x, y + u.y};
    }
    int dot(airport u) {
        return x * u.x + y * u.y;
    }
    double dis(airport u) {
        return sqrt((x - u.x) * (x - u.x) + (y - u.y) * (y - u.y));
    }
};
struct cost {
    int i;
    double dis;
};
void solve()
{
    int S, t, A, B;
    cin >> S >> t >> A >> B;
    vector<airport> a(4 * S + 4);
    vector<int> T(S + 1);
    vector<vector<double>> f(4 * S + 4,
                        vector<double> (4 * S + 4, 1e9));
    auto cal_point = [&](int i) -> airport {
        airport p = a[4 * i], q = a[4 * i + 1], k = a[4 * i + 2];
        if(!(p - q).dot(p - k))
        {
            return q + k - p;
        }
        if(!(q - k).dot(q - p))
        {
            return p + k - q;
        }
        if(!(k - q).dot(k - p))
        {
            return p + q - k;
        }
        return {-1, -1};
    };
    for(int i = 1; i <= S; i ++ )
    {
        cin >> a[4 * i].x >> a[4 * i].y;
        cin >> a[4 * i + 1].x >> a[4 * i + 1].y;
        cin >> a[4 * i + 2].x >> a[4 * i + 2].y;
        cin >> T[i];
    }
    for(int i = 1; i <= S; i ++ ) a[4 * i + 3] = cal_point(i);
    for(int i = 4; i <= 4 * S + 3; i ++ )
    {
        for(int j = 4; j <= 4 * S + 3; j ++ )
        {
            if(i == j) f[i][j] = 0;
            else {
                double dist = a[i].dis(a[j]);
                if(i / 4 == j / 4)
                {
                    dist *= T[i / 4];
                }
                else {
                    dist *= t;
                }
                f[i][j] = dist;
            }
        }
    }
    for(int k = 4; k <= 4 * S + 3; k ++ )
    {
        for(int i = 4; i <= 4 * S + 3; i ++ )
        {
            for(int j = 4; j <= 4 * S + 3; j ++ )
            {
                f[i][j] = min(f[i][j], f[i][k] + f[k][j]);
            }
        }
    }
    double ans = 1e9;
    for(int i = 4 * A; i <= 4 * A + 3; i ++ )
    {
        for(int j = 4 * B; j <= 4 * B + 3; j ++ )
        {
            ans = min(ans, f[i][j]);
        }
    }
    cout << fixed << setprecision(1) << ans << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    cin >> t;
    while(t -- ) solve();
    return 0;
}