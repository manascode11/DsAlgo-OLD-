#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<endl;
    int b[n];
    for(int i=0;i<n;i++){
       b[i]=a[n-1-i];

        cout<<i<<' ';
    }
    cout<<endl;
    
    
}