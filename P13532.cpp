#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, b[500005], suf[500005];
struct node
{
    int a, b;
    const bool operator<(node y) { return a < y.a; }
} p[500010];
signed main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &p[i].a, &p[i].b);
    sort(p + 1, p + 1 + n);
    for (int i = 1; i <= n; i++)
        b[i] = p[i].a;
    suf[n + 1] = -1e18;
    for (int i = n; i >= 1; i--)
        suf[i] = max(suf[i + 1], p[i].b);
    int mi = 1e18;
    set<int> s;
    for (int i = 1; i <= n; i++)
    {
        int pj = upper_bound(b + 1, b + 1 + n, b[i]) - b;
        int tmp = (pj <= n ? suf[pj] : -1e18);
        if (tmp >= b[i])
        {
            mi = min(mi, tmp - b[i]);
        }
        else if (!s.empty())
        {
            auto it = s.lower_bound(b[i]);
            int mu = 1e18;
            if (it != s.end())
                mu = min(mu, *it - b[i]);
            if (it != s.begin())
            {
                --it;
                mu = min(mu, b[i] - *it);
            }
            int other = (pj <= n ? b[i] - tmp : 1e18);
            mi = min(mi, min(mu, other));
        }
        s.insert(p[i].b);
    }
    printf("%lld\n", mi);
    return 0;
}