#include<stdio.h>
int main(){
    int r;
    scanf("%d",&r,&r);
   
    int arr[r][r];
    
    for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
           scanf("%d",&arr[i][j]); 
        }
    }
    printf("\n");
    

    for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            if(j>i){
                int temp=arr[i][j];
                arr[i][j]=arr[j][i];
                arr[j][i]=temp;
            }
        }
        printf("\n");
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    
}
