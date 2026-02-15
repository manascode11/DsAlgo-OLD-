#include<bits/stdc++.h>
using namespace std;
int  gaadileke(int n){
if(n==0){
    return 1;

}
if(n==1){
    return n;
}
return gaadileke(n-1)+(n-1)*gaadileke(n-2);

}
int main(){
    int n;
    cin>>n;
   cout<< gaadileke(n)<<endl;
}
// #include<bits/stdc++.h>
// using namespace std;
// int  gaadileke(int n){
// if(n<=0){
//  return 0;
//  }
// if(n==1){
//  return 1;
// }
// if(n==2){
//  return n;
// }
// return gaadileke(n-1)+(n-1)*gaadileke(n-2);
// }
// int main(){
//  int n;
//  cin>>n;
// cout<< gaadileke(n)<<endl;
// }