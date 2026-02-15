#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    while(n>9){

    int ans=0;
    int rem=0;
    

    while(n!=0){
        rem=n%10;
        n=n/10;
        ans =ans +rem;
        cout<<"simple add"<<ans;
    }
    
n=ans;
cout<<"single digits add"<<ans;

 
    }
    
   
    
   
    cout<<endl;
}