#include<stdio.h>
int main(){
    int arr[3][3]={1,2,3,4,5,6,7,8,9};
    
    int temp;
    for(int i=0;i<3;i++){
        for(int j=0;j<i;j++){
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    printf("\n");
    for(int i=0;i<3;i++){
       int j=0; 
       int k=3-1; 
       if(j<k){
        
            int temp=arr[i][j];
            arr[i][j]=arr[j][k];
            arr[j][k]=temp;
            j++;
            k--;
        }
    }
        printf("\n");
    
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
    

}