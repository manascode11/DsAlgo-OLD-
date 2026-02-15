#include<bits/stdc++.h>
using namespace std;
int out[100];
int j=0;
int printalloccurances(int *a,int n,int key,int i){
    if(i == n){
        return -1;
    }
    if(a[i]==key){
        cout<< i << endl;
        out[j]=i;
        j++;
    
}
printalloccurances(a,n,key,i+1);
}
int main(){
    
    int a[]={1,2,3,4,4,3,2,1};
    int n=sizeof(a)/sizeof(int);
    int key;
    cin>>key;
  printalloccurances(a,n,key,0);
  for(int i=0;i<j;i++){
    cout<<out[i]<<" ";
  }

}