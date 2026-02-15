#include<bits/stdc++.h>
using namespace std;
string a[]={"zero","one","two","three","four","five","six","seven","eight","nine"};
void integertostring(int n){
    if(n==0){
        return ;
    }
    int digit=n%10;
     integertostring(n/10);

    cout<<a[digit]<<" ";
   
}
int main(){
int n;
cin>>n;
integertostring(n);
cout<<endl;
}