#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];

    }
    int i=0;
    for(int j=1;j<n;j++){
        if(a[j]!=a[i]){
            a[j]=a[i+1];
            i++;

        }
         
       
    }
    cout<<a[i]<<" ";

}