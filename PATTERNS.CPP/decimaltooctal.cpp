#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int ans=0;
    int rem=0;
    int x=1;
    while(num>0){
        
        rem=num%8;
         num=num/8;
        
        ans=rem*10+ans;
        x=x*8;
       
        
    }
    int m=0;
    while(num>0){
        rem=rem%10;
        num=num/10;
m=rem*10+m;
x=x*10;
    }
    cout<<m;
    cout<<endl;
}