#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=1;
    int largest=0;
    int no;
    while(i<=n){
        cin>>no;
        if(largest<no){
            largest=no;
        }
        i=i+1;       
}
cout<<"largest no is"<< largest;
cout<<endl;
return 0;
}