#include <stdio.h>
#include <string.h>
int main(){
int n;
scanf("%d", &n);
int x=1;
for(int i=1; i<=n; i++){
    for(int k=n-i; k>=1; k--){
        printf(" ");
    }
    for(int j=1; j<=x; j++){
        printf("*");
    }
    x+=2;
    printf("\n");
}
}

