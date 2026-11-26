#include <bits/stdc++.h>
#ifdef _getchar_nolock
#define gc _getchar_nolock
#else
#define gc getchar_unlocked
#endif
const long long maxn = 200005, inf = 0x7f7f7f7f7f7f7f7fll;
using namespace std;
void read(int &a)
{
    a = 0;
    char c = gc();
    while (c < '0' || c > '9')
        c = gc();
    while ('0' <= c && c <= '9')
        a = a * 10 + c - '0', c = gc();
    return;
}
template <typename... Args>
void read(int &a, Args &...args)
{
    read(a), read(args...);
}
int n;
int t[maxn];           // price
int h[maxn];           // height
vector<int> fri[maxn]; // 向外的
vector<int> irf[maxn]; // 向内的
vector<int> rfi[maxn]; // 待定的
long long f[maxn][2];
long long ans;
void dfs(int u, int fa)
{
    f[u][0] = f[u][1] = inf;
    int tin = 0, tout = 0;
    long long sum = 0;
    for (int v : fri[u])
    {
        if (v == fa)
            continue;
        dfs(v, u), sum += f[v][1], tout++;
    }
    for (int v : irf[u])
    {
        if (v == fa)
            continue;
        dfs(v, u), sum += f[v][0], tin++;
    }
    vector<long long> tmp;
    tmp.push_back(0);
    for (int v : rfi[u])
    {
        if (v == fa)
            continue;
        dfs(v, u), sum += f[v][1], tout++;
        tmp.push_back(f[v][0] - f[v][1]);
    }
    sort(tmp.begin() + 1, tmp.end());
    for (int i = 0; i < (int)tmp.size(); i++, tin++, tout--)
    {
        sum += tmp[i];
        if (u == 1)
            ans = min(ans, sum + 1ll * max(tin, tout) * t[u]);
        else
        {
            f[u][0] = min(f[u][0], sum + 1ll * max(tin, tout + 1) * t[u]);
            f[u][1] = min(f[u][1], sum + 1ll * max(tin + 1, tout) * t[u]);
        }
    }
}
int main()
{
    read(n);
    ans = inf;
    for (int i = 1; i <= n; ++i)
        read(t[i]);
    for (int i = 1; i <= n; ++i)
        read(h[i]);
    for (int i = 1, u, v; i < n; ++i)
    {
        read(u, v);
        if (h[u] == h[v])
            rfi[u].push_back(v), rfi[v].push_back(u);
        else if (h[v] > h[u])
            fri[v].push_back(u), irf[u].push_back(v);
        else
            fri[u].push_back(v), irf[v].push_back(u);
    }
    dfs(1, 0);
    printf("%lld\n", ans);
    return 0;
}