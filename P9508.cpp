#include <bits/stdc++.h>
using namespace std;
int n;
int main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i)
    {
        if (i % 3 == 1)
            printf("%d%c", i, (i == n) ? '\n' : ' ');
        else
            printf("0%c", (i == n) ? '\n' : ' ');
    }
    return 0;
}