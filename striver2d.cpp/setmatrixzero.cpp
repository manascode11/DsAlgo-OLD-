#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
cin>>a[i][j];
        }
    }
 int row[n]={0};
 int col[m]={0};
 for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(a[i][j]==0){
            row[i]=1;
            col[j]=1;
        }
    }
 }
 for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(row[i] || col[j]){
            a[i][j]=0;
        }
    
    cout<<a[i][j]<<" ";
 }
 cout<<endl;
 }

}