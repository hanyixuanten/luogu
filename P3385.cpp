#include <bits/stdc++.h>
using namespace std;
int t;
int n, m;
vector<pair<int, int>> fri[2005];
int dis[2005];
int cnt[2005];
bool inq[2005];
int main()
{
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d%d", &n, &m);
        for (int i = 1, u, v, w; i <= m; ++i)
        {
            scanf("%d%d%d", &u, &v, &w);
            if(w >= 0)
                fri[u].push_back({w, v}), fri[v].push_back({w, u});
            else fri[u].push_back({w, v});
        }
        memset(dis, 0x3f, sizeof dis);
        dis[1] = 0;
        memset(cnt, 0, sizeof cnt);
        memset(inq, 0, sizeof inq);
        queue<int> q;
        q.push(1);
        inq[1] = 1;
        bool flag = 0;
        while (q.size())
        {
            int u = q.front();
            inq[u] = 0;
            q.pop();
            for (pair<int, int> v : fri[u])
            {
                if (dis[v.second] > dis[u] + v.first)
                {
                    cnt[v.second] = cnt[u] + 1;
                    if (cnt[v.second] >= n)
                    {
                        flag = 1;
                        break;
                    }
                    dis[v.second] = dis[u] + v.first;
                    if (!inq[v.second])
                        q.push(v.second), inq[v.second] = 1;
                }
            }
            if (flag)
                break;
        }
        if (flag)
            puts("YES");
        else
            puts("NO");
        for (int i = 1; i <= n; ++i)
            fri[i].clear();
    }
    return 0;
}