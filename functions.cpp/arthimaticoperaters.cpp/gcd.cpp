#include<iostream>
using namespace std;
int min(int a,int b){
    if(a>b) return a;
    else return b;
}
int gcd(int a,int b){
    int hcf=0;
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0 && b%i==0)
        hcf=i;
    }
    return hcf;
}
int main(){
    int a;
    cin>>a;
    int b;
    cin>>b;
    int ans=gcd(a,b);
    cout<<ans <<endl;
}
