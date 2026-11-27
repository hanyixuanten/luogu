#include <bits/stdc++.h>
using namespace std;
int n;
int h[600005];
int dis[600005];
int stk1[1200005], stk2[1200005];
int tp1, tp2;
int main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i)
        scanf("%d", &h[i]);
    memset(dis, 0x7f, sizeof dis);
    dis[1] = 0;
    for (int i = 1; i <= n; ++i)
    {
        while (tp1 && h[stk1[tp1]] < h[i])
            dis[i] = min(dis[i], dis[stk1[tp1]] + 1), tp1--;
        if (tp1)
            dis[i] = min(dis[i], dis[stk1[tp1]] + 1);
        if(h[stk1[tp1]] == h[i]) tp1--;
        while (tp2 && h[stk2[tp2]] > h[i])
            dis[i] = min(dis[i], dis[stk2[tp2]] + 1), tp2--;
        if (tp2)
            dis[i] = min(dis[i], dis[stk2[tp2]] + 1);
        if(h[stk2[tp2]] == h[i]) tp2--;
        stk1[++tp1] = i;
        stk2[++tp2] = i;
    }
    printf("%d\n", dis[n]);
    return 0;
}
