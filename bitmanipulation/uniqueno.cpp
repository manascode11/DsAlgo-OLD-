#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[]={3,1,2,1};
    int n=sizeof(a)/sizeof(int );
   int ans=0;
   for(int i=0;i<n;i++){
    ans^=a[i];
   }
   int result=ans;
   int position=0;

   while(ans>0){
    if((ans&1)>0){
        break;
    }
    position++;
    ans=ans>>1;


   }
   int x=(1 << position);
// cout<<x<<endl;
   int un1=0;
   for(int i=0;i<n;i++){
    if((a[i]&x)==0){
        un1^=a[i];

    }

   }
cout<<un1<<endl;
int un2=result^un1;
cout<<un2<<endl;
    }

