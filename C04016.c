#include <stdio.h>
#include <stdbool.h>
int z = 1;

bool prime(int n){
    for(int i=2; i * i <= n; i++){
        if(n % i == 0) return false;
    }
    return n > 1;
}

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);
        int a[n];
        int cnt[100001] = {0};
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
                cnt[a[i]]++;
        }
        printf("Test %d:\n", z++);
        for (int i = 0; i < 100000; i++)
        {
            if (cnt[i] != 0 && prime(i))
            {
                printf("%d xuat hien %d lan\n", i, cnt[i]);
                cnt[i] = 0;
            }
        }
    }
}