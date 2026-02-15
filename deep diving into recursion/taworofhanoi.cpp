#include<bits/stdc++.h>
using namespace std;
int stepscount(int n){
    if(n<0){
        return 0;
    }
    else{
        return (pow(2,n)-1);
    }
}
void towerofhanoi(int n,int s,int d,int h){
    if(n==0){
        return ;
    }
    towerofhanoi(n-1,s,h,d);
cout<<" move  "<< n<<"th disc from "<<s<<" to "<<d<<endl;
towerofhanoi(n-1,h,s,d);
return;

}
//int stepscount(int n){
   // if(n<0){
 //       return 0;
   //// }
  //  else{
 //       return (pow(2,n)-1);
    //}
//}

int main(){
    int n;
    cin>>n;
  towerofhanoi(n,1,2,3);
 int ans= stepscount(n);
 cout<<ans<<" ";
 // cout<<pow(2,n)-1<<" ";
 
}