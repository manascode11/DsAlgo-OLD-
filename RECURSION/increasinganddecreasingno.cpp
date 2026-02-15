#include<bits/stdc++.h>
using namespace std;
void printdecreasing(int n){
    if(n==0) {
        return;
    }
for(int i=n;i>0;i--){
        cout<<i<<" ";
    }  
    // cout<<n<<endl;
 //   printdecreasing(n-1);  
}
void printincreasing(int n){
    if(n==0) {
        return;
    }
for(int i=1;i<=n;i++){
        cout<<i<<" ";
    } 
    // printincreasing(n-1);
    //cout<<n<<endl;   
}
int main(){
    int n;
    cin>>n;
    printdecreasing(n);
    cout<<endl;
    printincreasing(n);
    cout<<endl;

}