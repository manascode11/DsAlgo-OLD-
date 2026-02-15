#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    int value;
   
    for(int i=1;i<=n;i++){
        cin>>value;
    
  //  int ans=0;
  int ans=0;
   while(value>0){
    if((value&1)==1){
        ans++;
       

    }
     value=value>>1;
   
   }
    
 cout<<ans<<endl;
    }
    
}
