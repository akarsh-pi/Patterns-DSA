#include <stdio.h>
#include <string.h>
int main(){
int n;
scanf("%d", &n);
int x=65;
for(int i=1; i<=n; i++){
    for(int j=65; j<65+i; j++){
        printf("%c", x);
    }
x++;
printf("\n");
}
}
