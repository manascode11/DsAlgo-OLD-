#include<bits/stdc++.h>
using namespace std;


int main(){
    int n;
    cin>>n;
    vector<int>dp(n+1);
 dp[0]=1;
 dp[1] =1;
   for(int i=2;i<=n;i++){
    dp[i]=dp[i-1]+dp[i-2];

   }
   cout<<dp[n]<<" ";
}
    // int prev2=0;
    // int prev=1;
    // for(int i=2;i<=n;i++){
    //    int ans=prev+prev2;
    //    prev2=prev;
    //    prev=ans; 
    // }
    // cout<<prev<<" ";
    //TC=O(N).SC=O(1);
