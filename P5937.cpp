#include <bits/stdc++.h>
using namespace std;
int fa[20005];
int n, m;
map<int, int> ma;
int maa = 1;
int find(int x)
{
    if (fa[x] == 0 || fa[x] == x)
        return x;
    return fa[x] = find(fa[x]);
}
int main()
{
    scanf("%d%d", &n, &m);
    n++;
    for (int i = 1; i <= m; ++i)
    {
        int x, y;
        string s;
        scanf("%d%d", &x, &y);
        x--;
        cin >> s;
        if (ma.find(x) == ma.end())
            ma[x] = maa++;
        if (ma.find(y) == ma.end())
            ma[y] = maa++;
        if (ma.find(x + n) == ma.end())
            ma[x + n] = maa++;
        if (ma.find(y + n) == ma.end())
            ma[y + n] = maa++;
        if (s == "even")
        {
            if (find(ma[x]) == find(ma[y + n]) || find(ma[x + n]) == find(ma[y]))
            {
                printf("%d\n", i - 1);
                return 0;
            }
            else
            {
                fa[find(ma[x])] = find(ma[y]);
                fa[find(ma[x + n])] = find(ma[y + n]);
            }
        }
        else
        {
            if (find(ma[x]) == find(ma[y]) || find(ma[x + n]) == find(ma[y + n]))
            {
                printf("%d\n", i - 1);
                return 0;
            }
            else
            {
                fa[find(ma[x])] = find(ma[y + n]);
                fa[find(ma[x + n])] = find(ma[y]);
            }
        }
    }
    printf("%d\n", m);
    return 0;
}