#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int n;
  
    cin>>n;
    int ans=0;
    int rem=0;
    while(n>0){
        rem=n%10;
        ans=ans*10+rem;
        n/=10;
        if(ans>INT_MAX/10 || ans<INT_MIN/10)
        return 0;
        
    }
    cout<<ans;
}