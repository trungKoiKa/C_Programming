#include<stdio.h>
#include<string.h>

int prime(int d){
    return d == 2 || d == 3 || d == 5 || d == 7;
}

int main(){
    char s[25];
    if(scanf("%24s", s) != 1) return 0;

    int cnt[10] = {0};
    int len = (int)strlen(s);

    for(int i=0; i<len; i++){
        int d = s[i] - '0';
        if(prime(d)){
            cnt[d]++;
        }
    }

    for(int i=0; i<len; i++){
        int d = s[i] - '0';
        if(prime(d) && cnt[d] > 0){
            printf("%d %d\n", d, cnt[d]);
            cnt[d] = 0;
        }
    }
}