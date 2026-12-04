#include <stdio.h>
#include <stdbool.h>
#include <math.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int a[n];
        int max_val = 0;
        int cnt[30005] = {0};
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
            cnt[a[i]]++;
            if(cnt[a[i]] > max_val) max_val = cnt[a[i]];
        }
        for (int i = 0; i < n; i++)
        {
            if(cnt[a[i]] == max_val){
                printf("%d ", a[i]);
                cnt[a[i]] = 0;
            }
        }
        printf("\n");
    }
}