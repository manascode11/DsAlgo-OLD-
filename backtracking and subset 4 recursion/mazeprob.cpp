#include<iostream>
using namespace std;
int maze(int n,int m){
    int rightways=0;
    int downways=0;
    if(n==1 && m==1){
        return 1;
    }
    if(n==1){
        rightways=rightways+maze(n,m-1);
    }
    if(m==1){
        downways=downways+maze(n-1,m);
    }
    if(n>1 && m>1){
         rightways=rightways+maze(n,m-1);
          downways=downways+maze(n-1,m);

    }
    int totalways=rightways+downways;
    return totalways;
}
int main(){
    int n,m;
    cin>>n>>m;
  int ans=maze(n,m);
  cout<<ans<<" ";
}