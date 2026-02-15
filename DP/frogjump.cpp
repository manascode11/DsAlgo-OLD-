#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
  vector<int>height(n);
  for(int i=0;i<n;i++){
    cin>>height[i];
  }
int prev2=0;
int prev=0;
   for(int i=1;i<n;i++){
    int fs=prev+abs(height[i]-height[i-1]);
    int ss=INT_MAX;
    if(i>1)
    ss=prev2+abs(height[i]-height[i-2]);
    int curi=min(fs,ss);
    prev2=prev;
    prev=curi;

   }
   cout<<prev<<" ";
}