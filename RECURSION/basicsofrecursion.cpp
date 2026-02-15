#include<bits/stdc++.h>
using  namespace std;
int fact(int n){
    if(n==0){
        return 1;
    }
  // int smallerans=fact(n-1);
  // int mainans=n*smallerans;
   return n*fact(n-1);//mainans;
}
int main(){
    int n;
    cin>>n;
    cout<<fact(n)<<endl;

}