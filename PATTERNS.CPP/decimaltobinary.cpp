#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int rem=0;
    int ans =0;
    int x=1;
    while(num>0){
        rem=num%2;
        //bitwise, rem=num&1;
        num=num/2;
        ans = rem*x+ans;
        x=x*10;
        
    }
    cout<<ans;
    cout<<endl;


}