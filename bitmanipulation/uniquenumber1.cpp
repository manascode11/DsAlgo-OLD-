#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cin>>n;
   int a[n];
   for(int i=0;i<n;i++){
       cin>>a[i];
   }

   
    int count[64]={0};
    for(int i=0;i<n;i++){
        int position=0;
        int no=a[i];
        while(no>0){
         if((no&1)==1){
            count[position]++;

         }   
         position++;
         no=no>>1;
        }

    }
    for(int i=0;i<64;i++){
        count[i]%=2;
       // cout<<count[i]<<" ";
    }
int ans=0;
int x=1;
     for(int i=0;i<64;i++){
        ans+=count[i]*x;
        x*=2;

}
cout<<ans<<"";
}