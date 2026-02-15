#include<bits/stdc++.h>
using namespace std;
int thecelebrity( vector<vector<int>> &a,int n){
    int top=0;
    int down=n-1;
    while(top<down){
        if(a[top][down]==1){
            top=top+1;
        }
        else {
            down=down-1;

        }
    }
       
  

 int candidate=top;
        for(int i=0;i<n;i++){
            if(i!=candidate){
            if(a[candidate][i]==1 && a[i][candidate]==0) {
return -1;
            }

            }    
    }
    return candidate;

}
int main(){
    int n;
    cin>>n;
    
     vector<vector<int>> a(n, vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    cout<<thecelebrity(a,n);
}