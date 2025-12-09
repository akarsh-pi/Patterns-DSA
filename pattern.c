#include <stdio.h>
#include <string.h>
int main(){
int n;
scanf("%d", &n);
int x=n+n-1;
for(int i=n; i>=1; i--){
    for(int k=1; k<=n-i; k++){
        printf(" ");
    }
    for(int j=x; j>=1; j--){
        printf("*");
    }
    x-=2;
    printf("\n");
}
}

