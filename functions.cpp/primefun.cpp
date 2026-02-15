#include<iostream>
using namespace std;
int prime(int n){
int i;
    int j;
    for( i=2;i<=n;i=i+1){
     for( j=2;j<i;j=j+1){
        if(i%j==0){
            break;
        }
     }   
     if(i==j){
     cout<<j<<' ';
    }
    }
    cout<<endl;
    return 0;

}

int main(){
    int n;
    cin>>n;

    prime(n);
    cout<<endl;
}