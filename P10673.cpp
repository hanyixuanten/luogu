#include<bits/stdc++.h>
using namespace std;
int n, q;
int a;
int cnt[20000005];
// 查询减 修改加
struct bit{
    int num[20000005];
    void add(int x, int nu)
    {
        for (; x <= 2000000; x += x & (-x))
            num[x] += nu;
    }
    int query(int x)
    {
        int ans = 0;
        for(; x; x -= x & (-x))
            ans += num[x];
        return ans;
    }
}bit;
int main()
{
    scanf("%d%d", &n, &q);
    for (int i = 1; i <= n; ++i)
        scanf("%d", &a), bit.add(1, 1), bit.add(cnt[a] + 1, -1), cnt[a]++;
    while(q--) {
        int op, x;
        scanf("%d%d", &op, &x);
        if(op == 1) bit.add(1, 1), bit.add(cnt[x] + 1, -1), cnt[x]++;
        else if(op == 2)
        {
            cnt[x]--, bit.add(1, -1), bit.add(cnt[x] + 1, 1);
        }
        else
            printf("%d\n", bit.query(x));
    }
    return 0;
}