#include<bits/stdc++.h>
using namespace std;
void dectobin(int n){
    int x=1;
    int ans=0;
    while(n>0){
        ans=ans+(n%2)*x;
        x*=10;
       
        n/=2;
    }
     cout<<ans<<endl;
}
void dectobin2(int n){
    int x=1;
    int ans=0;
   
    while(n){
         ans=ans+(n&1)*x;
        x*=10;
    //    cout<<(n&1);
        n=n>>1;

    }
    cout<<ans<<endl;

}
int main(){
    int n;
    cin>>n;
    dectobin(n);
    dectobin2(n);
}

