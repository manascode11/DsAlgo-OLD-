#include<bits/stdc++.h>
using namespace std;
int main(){
    int x=10;
    int *y=&x;
    cout<<y<<endl;
    cout<<&x<<endl;
    cout<<*y<<endl;//derefer the address of x in which the value is 
    //stored in x is get printed;
    cout<<x<<endl;
    cout<<*(&x)<<endl;

}