#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    int a[]={13,76,34,331,100,957,100,100};
    int n=sizeof(a)/sizeof(int);
    sort(a,a+n);
    int key;
    cin>>key;
    int *ans=lower_bound(a,a+n,key);
    //lower bound condtion is first bucket after which its value is greater 
    // it is stored and its value is may shuffle

    int firstoccurence=ans-a;
    cout<<"value ="<<*ans<<endl;
    cout<<"index ="<<firstoccurence<<endl;
    

    //upper bound concept >>
   
    int *ans2=upper_bound(a,a+n,key);//>key
    int index2= ans2-a-1;
    cout<<*ans2<<endl;
    cout<<index2<<endl;
//for no of occurances of key;
int ans3=ans2-ans;
cout<<ans3<<endl;

}