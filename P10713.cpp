#include<bits/stdc++.h>
using namespace std;
int t;
int n, m;
int main()
{
    scanf("%d", &t);
    while(t--)
    {
        scanf("%d%d", &n, &m);
        if(n % 2 == m % 2) {
            printf("3\n");
        } else {
            printf("2\n");
        }
    }
    return 0;
}