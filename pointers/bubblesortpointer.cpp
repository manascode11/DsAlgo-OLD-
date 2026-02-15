#include<bits/stdc++.h>
using namespace std;
void bubblesort(int *a,int n){
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-2;j++){
            if(*(a+j)>*(a+j+1)){
               swap(*(a+j),*(a+j+1));
        }
        }
    }
    for(int s=0;s<n;s++){
        cout<<a[s]<<' ';

    }
    cout<<endl;

}


int main(){
    int a[5]={5,4,3,2,1};
    int n=5;
    for(int k=0;k<n;k++){
        cout<<a[k]<<' ';
    }
    cout<<endl;
    bubblesort(a,n);
}

    