#include<bits/stdc++.h>
using namespace std;
void bubblesortrec(int a[],int n,int i){
    if(i==n-1){
        return;
    }
    for(int j=0;j<n-1-i;i++){
       if(a[j]>a[j+1]){
        swap(a[j],a[j+1]);
       }
    }
bubblesortrec(a,n,i+1);
}

int main(){
    int a[]={5,4,3,2,1};
    int n=sizeof(a)/sizeof(int);
    bubblesortrec(a,n,0);
   // print(a,n);

}