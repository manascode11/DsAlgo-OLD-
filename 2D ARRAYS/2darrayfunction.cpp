#include<bits/stdc++.h>
using namespace std;
void waveprint(int a[][],int n,int m){
    
    
    for(int i=0;i<n;i++){
        if(i%2==0){
            for(int j=0;j<m;j++){
                cout<<a[i][j]<<", ";
            }
        }
         
    else{
        for(int j=m-1;j>=0;j--){
            cout<<a[i][j]<<", ";
        }
       
    }

    
    }
    cout << "END";
}




int main(){
       int n;
    cin>>n;
    int m;
    cin>>m;
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    waveprint(a,n,m);
}