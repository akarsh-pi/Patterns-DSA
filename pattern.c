#include <stdio.h>
#include <string.h>
int main(){
int n;
scanf("%d", &n);
int x=(n-1)*2;
for(int i=1; i<=n; i++){
    for(int j=1; j<=i; j++){
        printf("%d", j);
    }
    for(int k=x; k>=1; k--){
        printf(" ");
    }
    for(int l=i; l>=1; l--){
        printf("%d", l);
    }
x-=2;
printf("\n");
}
}