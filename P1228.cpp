#include <bits/stdc++.h>
using namespace std;
int n, x, y;
set<tuple<int, int, int>> ans;
void dfs(int t, int sx, int sy, int x, int y)
{
    if (t == 0)
        return;
    int n = (1 << t - 1);
    if (x < sx + n && y < sy + n)
        ans.insert(tuple<int, int, int>{sx + n, sy + n, 1}), dfs(t - 1, sx, sy, x, y), dfs(t - 1, sx, sy + n, sx + n - 1, sy + n), dfs(t - 1, sx + n, sy, sx + n, sy + n - 1), dfs(t - 1, sx + n, sy + n, sx + n, sy + n);
    else if (x < sx + n)
        ans.insert(tuple<int, int, int>{sx + n, sy + n - 1, 2}), dfs(t - 1, sx, sy, sx + n - 1, sy + n - 1), dfs(t - 1, sx, sy + n, x, y), dfs(t - 1, sx + n, sy, sx + n, sy + n - 1), dfs(t - 1, sx + n, sy + n, sx + n, sy + n);
    else if (y < sy + n)
        ans.insert(tuple<int, int, int>{sx + n - 1, sy + n, 3}), dfs(t - 1, sx, sy, sx + n - 1, sy + n - 1), dfs(t - 1, sx, sy + n, sx + n - 1, sy + n), dfs(t - 1, sx + n, sy, x, y), dfs(t - 1, sx + n, sy + n, sx + n, sy + n);
    else
        ans.insert(tuple<int, int, int>{sx + n - 1, sy + n - 1, 4}), dfs(t - 1, sx, sy, sx + n - 1, sy + n - 1), dfs(t - 1, sx, sy + n, sx + n - 1, sy + n), dfs(t - 1, sx + n, sy, sx + n, sy + n - 1), dfs(t - 1, sx + n, sy + n, x, y);
}
int main()
{
    scanf("%d%d%d", &n, &x, &y);
    dfs(n, 1, 1, x, y);
    for (tuple<int, int, int> i : ans)
        printf("%d %d %d\n", get<0>(i), get<1>(i), get<2>(i));
    return 0;
}
