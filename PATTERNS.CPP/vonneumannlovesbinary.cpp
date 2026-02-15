#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
     int num;
    for(num=1;num<=n;n++){
        cin>>num;
         int ans =0;
         int rem=0;
         
int y=1;
    
    while(num>0){
       
   
    
        rem=num%10;
        num=num/10;
        ans = rem*y+ans;
        y=y*2;
        
    }
    cout<<ans;
    cout<<endl;
    }

}