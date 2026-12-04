#include <stdio.h>
#include <stdbool.h>


bool prime(int n){
    for(int i=2; i * i <= n; i++){
        if(n % i == 0) return false;
    }
    return n > 1;
}

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    int dem = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        if(prime(a[i])) ++dem;
    }
    printf("%d ", dem);
    for(int i=0; i<n; i++){
        if(prime(a[i])){
            printf("%d ", a[i]);
        }
    }
}