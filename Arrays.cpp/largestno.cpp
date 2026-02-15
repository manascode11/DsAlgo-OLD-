#include<iostream>
#include<climits>
using namespace std;
int main(){
    int a[10];
    int max=-1;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<endl;

for(int i=0;i<n;i++){
    if(a[i]>max){
        max=a[i];
         
    }
   
}
cout<<max;
cout<<endl;
}