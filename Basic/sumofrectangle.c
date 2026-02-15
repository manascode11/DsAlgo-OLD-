#include<stdio.h> //given a matrix a of dimension or 4 and 5 and 2 coordinates (l1,r1) and (l2,r2).return the area of rectangle

int main(){
    int arr[4][5]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
int sum=0;
for (int i=0;i<3;i++){
    for(int j=1;j<5;j++){
        sum= sum+arr[i][j];
    }
    printf("%d\n",sum);
}
}