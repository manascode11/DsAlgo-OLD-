#include<bits/stdc++.h>
using namespace std;
int sol[1000][1000]={0};
bool ratinmaze(char maze[][1000],int i,int j,int n,int m){
    if(i==n-1 and j==m-1){
        sol[i][j]=1;
        for(int k=0;k<n;k++){
            for(int l=0;l<m;l++){
                cout<<sol[k][l]<<" ";
            }
            cout<<endl;
        }
        cout<<endl;
        return true;
       // return false;
    }
    sol[i][j]=1;
    if(  j+1<m and maze[i][j+1]!='X'){
bool ismazesolvedfromrightside=ratinmaze(maze,i,j+1,n,m);
    if(ismazesolvedfromrightside==true){
        return true;
    }
    }
    if( i+1<n and maze[i+1][j]!='X' ){
        bool ismazesolvedfromdown=ratinmaze(maze,i+1,j,n,m);
        if(ismazesolvedfromdown==true){
            return true;
        }
    }
   sol[i][j]=0;//backtracking
   cout<<"-1";
}
int main(){
    int n;
    cin>>n;
    int m;
    cin>>m;

    char maze[1000][1000];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>maze[i][j];
        }
    }
    ratinmaze(maze,0,0,n,m);
    
}
