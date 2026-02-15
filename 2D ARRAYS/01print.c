// #include<stdio.h>
// #include<limits.h>
// int main(){
//     int arr[3][4]={{1,0,1,1},{1,0,1,0},{1,1,0,0}};
//     int max= arr[0][0];
//     int k=0;
//     for(int i=0;i<3;i++){
//         int sum=0;
//         for(int j=0;j<4;j++){
//             sum= sum+arr[i][j];
//         }
//             if(sum>=max){
            
//                 sum= max;
               
//             if (i>k){
//                 k=i;
//             }
   
            
//             }
//         }
//         printf("%d\n %d",max,k);
    
// }
#include<stdio.h>
int main(){
    int str = 65;
    for (int i=1; i<=5; i++){
        for (int j=1; j<=i; j++){
            printf("%c ",str);

        }
        str++;
        printf("\n");
    }

}