#include <stdio.h>
#include <string.h>
int main(){
int n;
scanf("%d", &n);
for(int i=1; i<=n; i++){
    if(i%2==0){
        for(int j=1; j<=i; j++){
            if(j%2==0){
                printf("1 ");
            }
            else if(j%2!=0){
                printf("0 ");
            }
        }
    }
    else if(i%2!=0){
        for(int j=1; j<=i; j++){
            if(j%2==0){
                printf("0 ");
            }
            else if(j%2!=0){
                printf("1 ");
            }
        }
    }
printf("\n");
}
}



