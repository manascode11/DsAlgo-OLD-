#include<stdio.h>
int main(){
    int m;  // rows of matrix 1
    scanf("%d",&m);
    int n; // column of matrix 1
    scanf("%d",&n);
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    int p;  // rows of matrix 2
    scanf("%d",&p);
    int q;  //column of matrix 2
    scanf("%d",&q);
    int brr[p][q];
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    printf("\n");
    if(n!=p){
        printf("the matrix can not multiplied");
    }
    else{
        int res[m][q];
        for(int i=0;i<m;i++){
                  
        for (int j=0;j<q;j++){
            res[i][j]=0;
          
            for(int k=0;k<2;k++){
                res[i][j]+=arr[i][k]*brr[k][j];
        }
        }
        }

        
        
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
printf("%d ",res[i][j]);
    }
     printf("\n");
    }
   
    }
}
    