#include<bits/stdc++.h>
using namespace std;
void update(int*a){//address of x is passed
//now the value by which a is pointed mean x is now updated

    *a=*a+1;
    cout<<*a<<endl;
}
int main(){
    int x=10;
    update(&x);//passing address of x;

    cout<<x<<endl;



}