#include<iostream>
using namespace std;
int main(){
    int a;
    cin>>a;
    int b;
    cin>>b;
     int max=0;
    if(a>b){
        max=a;
    }
    else{
        max=b;

    }
   
    while(1){
        if(max%a==0 && max%b==0){
            cout<<" lcm of given no is "<<max;
            break;
        }
        max++;
    }
    cout<<endl;
}