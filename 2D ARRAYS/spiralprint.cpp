#include<bits/stdc++.h>
using namespace std;
void spiralprint(int a[][100],int n,int m){
    int sr=0,sc=0,er=n-1,ec=m-1;
    while(sr<=er && sc<=ec){
        // sc to ec to print sr ,sr++
// print ec to sr to er.ec--
for(int i=sc;i<=ec;i++ ){

cout<<a[sr][i]<< " ";
}
sr++;
for(int j=sr;j<=er;j++){
    cout<<a[j][ec]<<" ";
}
ec--;
for(int i=ec;i>=sc;i--){
    cout<<a[er][i]<<" ";
}
er--;
for(int j=er;j>=sr;j--){
    cout<<a[j][sc]<<" ";
}
sc++;


    }
}
int main(){
   
    int a[100][100];
     int n;
    int m;
    cin>>n>>m;
    int value=1;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        a[i][j]=value;
        value++;

    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
       cout<<a[i][j]<<" ";
    }
    cout<<endl;

}
spiralprint(a,n,m);

}