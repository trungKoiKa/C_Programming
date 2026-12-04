#include <stdio.h>
#include<stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    int cnt[101] = {0};
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        cnt[a[i]]++;
    }
    bool check=true;
    for(int i=0; i<n; i++){
        if(cnt[a[i]] > 1){
            printf("%d ", a[i]);
            cnt[a[i]] = 0;
            check=false;
        }
    }
    if(check) printf("%d", 0);
}