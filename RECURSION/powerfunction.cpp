#include<bits/stdc++.h>
using namespace std;
int power(int a,int n){
    if(n==0){
        return 1;
    }
    int sans=power(a,n-1);
    int ans=a*sans;
    return ans;
}
int main(){
    int a,n;
    cin>>a>>n;
    cout<<power(a,n)<<" ";
}