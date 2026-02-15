#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a=1;
    for(int i=n;i>=1;i--){
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        for(int k=1;k<=(2*n-1)-(2*i-1)/2;k++){
            cout<<" ";
        }
        a=a-2;
        cout<<endl;
    }
}