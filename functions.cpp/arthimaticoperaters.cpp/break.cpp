#include<iostream>
using namespace std;
int main(){
    int i=1;
    while(i<=10){
        if(i==9){
            break;
        }
        cout<<i;
        i++;
    }
}