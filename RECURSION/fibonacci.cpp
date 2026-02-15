#include<bits/stdc++.h>
using namespace std;
int fibonacci(int n){
    if(n==0) return 0;//return n;

    if(n==1) return 1; // return n;
 //   if(n==2) return 1;
    int ans1=fibonacci(n-1);
    int ans2=fibonacci(n-2);
    int x=ans1+ ans2;
    return x;
}
int main(){
    int n;
    cin>>n;
   int ans= fibonacci(n);
   cout<<ans<<endl;

}
