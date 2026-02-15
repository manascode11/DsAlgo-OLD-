#include <stdio.h>
  int main (){  
int arr[3][3]={{1,2,3},{4,5,6},{7,7,7}};
int max =arr[0][0];

int k=0;
    for(int i=0;i<3;i++){
        int sum=0;
        for (int j=0;j<3;j++){ 
            sum=sum+arr[i][j];         
    }
      if(sum>=max){
            max=sum;
            }
            if (i>k){
                k=i;
            }
   
   
  }
     printf("%d\n%d",max,k);
  } 
