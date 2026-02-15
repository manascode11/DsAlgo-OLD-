#include<iostream>
using namespace std;
int main()
{
    int x;
    cin>>x;
    if(x<0){
        return false;
    }
    int num=x;
    int ans=0;
    int rem=0;
    while(num>0){
        rem=num%10;
        num/=10;
        ans=ans*10+rem;
    }
    if(ans==x){
        cout<<" palindrom"<<endl;

    }
    else{
        cout<<" not an palindrom ";
    }
    cout<<endl;


    
}
