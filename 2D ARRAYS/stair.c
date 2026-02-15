#include <stdio.h>
int stair(int n){
    if(n==2 ) return 2;
    if(n==1) return 1;
    if(n==5) return 5;
    int tways= stair(n-1)+stair(n-2) + stair(n-5);
    return tways;
}
int main(){
    int n ;
    scanf("%d",&n);
    int totalways= stair(n);
    printf("%d",totalways); 
}