#include <stdio.h>

void print5(int n) {
    for(int i=1; i<=n; i++){
        for(int j=0; j<=n-i+1; j++){
            printf("* ");
        }
        printf("\n");
    }
}

int main(){
    int t;
    scanf("%d", &t);
    for(int i=0; i<t; i++){
        int n;
        scanf("%d", &n);
        print5(n);
    }
}