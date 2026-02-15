#include<iostream>
using namespace std;
int main(){
    int a=-1;
    int b=1;
    int n;
    cin>>n;
    int ans =0;
    for(int i=1;i<=n+1;i++){
ans=a+b;
a=b;
b=ans;
    }
    cout<<ans;
    cout<<endl;
}