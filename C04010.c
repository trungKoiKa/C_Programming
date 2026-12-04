#include<stdio.h>
int main(){
    int n; scanf("%d", &n);
    int a[n];
    int int_min = 1e9;
    for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
        if(a[i] < int_min){
            int_min = a[i];
        }
    }
    int int_min2 = 1e9;
    for(int i=0; i<n; i++){
        if(a[i] < int_min2 && a[i] != int_min) int_min2 = a[i];
    }
    printf("%d %d", int_min, int_min2); 
}