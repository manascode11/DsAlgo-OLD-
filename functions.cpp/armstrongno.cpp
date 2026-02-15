#include<iostream>
#include<math.h>
using namespace std;
int count(int n){
    int count=0;
    while(n){
        count++;
        
        n/=10;
    }
    return count;
}
void armstrong(int num,int digit){
    int n=num;
    int ans=0;
    int rem=0;

    
    while(n){
        rem=n%10;
        n/=10;
        ans=ans+pow(rem,digit);
    }
    if(num==ans)
        cout<<"armstrong";
    
    else
        cout<<" not armstrong";   
    }
int main(){
    int num;
    cin>>num;
    int digit=count(num);   
    armstrong(num,digit);
}
