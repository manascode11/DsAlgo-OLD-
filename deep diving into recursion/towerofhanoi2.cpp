#include<bits/stdc++.h>
using namespace std;
//int stepscount(int n){
 //   if(n<0){
      //  return 0;
   // }
   // else{
    //    return (pow(2,n)-1);
   // }
//}
void towerofhanoi(int n, string s,string d,string h){
    if(n==0){
        return;
    }
    towerofhanoi(n-1,s,h,d);
    cout<<"Move "<< n<<"th disc from "<<s<<" to "<<d<<endl;
    towerofhanoi(n-1,h,d,s);
    return;
}
int stepscount(int n,int i){
    if(i==n+1){ 
     return 1;
    }
    int j = 2*stepscount(n,i+1) ;
    return j;
}

int main(){
    int n;
    cin>>n;
    towerofhanoi(n,"T1","T2","T3");
 int ans= stepscount(n,1)-1;
 cout<<ans<<" ";
// cout<<(pow(2,n)-1)<<endl;
 
}