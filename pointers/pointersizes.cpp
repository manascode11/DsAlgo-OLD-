#include<bits/stdc++.h>
using namespace std;
int main(){
    int a=10;
    //pow(2,64)-1;
    
    int*aptr=&a;
    float b=2.22;
    float*bptr=&b;
    char ch='A';
    char *chptr=&ch;
    cout<<aptr<<endl;
    cout<<bptr<<endl;
    cout<<chptr<<endl;
    cout<<sizeof(aptr)<<endl;
      cout<<sizeof(bptr)<<endl;
        cout<<sizeof(chptr)<<endl;




}