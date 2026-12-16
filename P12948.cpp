#include <bits/stdc++.h>
using namespace std;
int n;
int a[200005];
int main()
{
    int t;
    scanf("%d", &t);
    for (int ca = 1; ca <= t; ++ca)
    {
        printf("Case #%d:", ca);
        scanf("%d", &n);
        vector<int> b;
        for (int i = 1; i <= n; ++i)
        {
            scanf("%d", &a[i]);
            if (a[i] != a[i - 1])
                b.push_back(a[i]);
        }
        set<int> bb;
        bool flag = 0;
        for (int i : b)
        {
            if (bb.find(i) != bb.end())
            {
                flag = 1;
                break;
            }
            bb.insert(i);
        }
        if (flag)
            puts(" IMPOSSIBLE");
        else
        {
            for (int i : b)
                printf(" %d", i);
            putchar('\n');
        }
    }
    return 0;
}