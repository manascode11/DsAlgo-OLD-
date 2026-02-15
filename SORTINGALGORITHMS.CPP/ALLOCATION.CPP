#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;

   
    // N IS NO OF HOUSES 
    // B  IS MONEY SO THAT CAN A PERSON BUY AN HOME;
    // T IS NO OF CASES
    int a[N];
    int32_t main(){
    int t;
    cin>>t;
    int tc=0;
     int n,b;
    while(t--){
        tc++;
        cin>>n>>b;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sort(a+1,a+n+1);
        //sort in increasing order so that money of houses are easier to buy
            int ans=0;
            for(int i=1;i<=n;i++){
                if(b>=a[i]){
                    // if we buy the house then subtract the money from 
                    ans++;
                 b-=a[i];   
                }
            }
   cout<<" case # "<<tc<<" : "<<ans<<" ";
        }
    }
     
    
}