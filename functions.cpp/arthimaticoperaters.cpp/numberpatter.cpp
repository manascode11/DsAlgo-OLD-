#include<iostream>
using namespace std;
int main(){
    int row;
    int n;
    cin>>n;
    int sp=n-row;
    int a;
    
    for(row=1;row<=n;row=row+1){
       for(int i=1;i<=n-row;i++){
       cout<<' '; 
       } 
       a=1;
       for(int i=1;i<=2*row-1;i++){
        cout<<"*";
        
       }
       a=a+2;
       cout<<endl;
    
    }

}