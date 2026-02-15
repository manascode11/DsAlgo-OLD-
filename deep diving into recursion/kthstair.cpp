#include<bits/stdc++.h>
using namespace std;
int stair(int n,int k){
    if(n==0){
        return 1;
    }
    if(n<0){
        return 0;
    }
    int ans1=0;
    for(int i=1;i<=k;i++){
        ans1+=stair(n-i,k);
    }
    return n;
}
int main(){
int n;
cin>>n;
int k;
cin>>k;
int ans=stair(n,k);
cout<<ans<<endl;
}