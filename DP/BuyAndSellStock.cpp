#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>price(n);
    for(int i=0;i<n;i++){
        cin>>price[i];
    }
    int mini=price[0];
    int maxprofit=0;
    int ans=price.size();
    for(int i=1;i<ans;i++){
        int cost=price[i]-mini;
        maxprofit=max(maxprofit,cost);
        
        mini=min(mini,price[i]);
        
    }
     cout<<maxprofit<<" ";
    
   
}