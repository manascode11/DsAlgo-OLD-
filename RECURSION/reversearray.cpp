#include<bits/stdc++.h>
using namespace std;
void reverse(int a[],int n,int i){
   if(i>=n/2){
    return;

    }
    swap(a[i],a[n-i-1]);
   return reverse(a,n,i+1);
}
int main(){
    int a[]={1,2,3,4,5};
    int n=sizeof(a)/sizeof(int);
  reverse(a,n,0);
  for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
  }
}