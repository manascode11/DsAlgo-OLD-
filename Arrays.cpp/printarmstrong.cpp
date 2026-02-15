#include<iostream>
#include<math.h>
using namespace std;
int count(int n){   // no of digit
    int count=0;
    while(n){
        count++; 
        n/=10;
    }
    return count;
}
void armstrong(int n1,int n2){
    for(int i=n1;i<=n2;i++){
        int num=count(i);
        int n=i;
    int ans=0;
    int rem=0;
    while(n){
        rem=n%10;
        n=n/10;
        ans=ans+pow(rem,num);
    }
   
   
    if(i==ans){
        cout<<ans<<endl;
    }
    }
}
int main(){
    int n1;
    cin>>n1;
    int n2;
    cin>>n2;
    
    armstrong(n1,n2);
}