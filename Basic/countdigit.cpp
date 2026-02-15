#include<iostream>
using namespace std;
int count (int n,int digit){
    int count =0;
    int ans=0;
    while(n){
        int ans =n%10;
        if(ans==digit){
            count++;
        }
        n/=10;
    }
    return count ;
}
int main(){
    int n;
    cin>>n;
    int digits;
    cin>>digits;
   cout<<count(n,digits)<<endl;

}