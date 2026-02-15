#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int rem=0;
    int ans =0;
    int x=1;
    while(num>0){
        rem=num%10;
        num=num/10;
        ans = rem*x+ans;
        x=x*2;
        
    }
    cout<<ans;
    cout<<endl;


}