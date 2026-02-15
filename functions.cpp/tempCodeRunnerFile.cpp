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
        
        ans=rem*x+ans;
       
        x=x*8;
        