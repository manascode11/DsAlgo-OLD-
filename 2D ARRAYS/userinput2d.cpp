#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int m;
    cin>>m;
    int value=1;
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            //cin>>a[i][j];//optional 

            a[i][j]=value;
            value++;
        }
    }
    cout<<endl;
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}