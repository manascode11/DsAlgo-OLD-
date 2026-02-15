#include<iostream>
using namespace std;
float product(float a,float b);
int main(){
    float a;
    cin>>a;
    float b;
    cin>>b;
   float multiply = product(a,b);
    cout<<multiply;

}
 float product(float a,float b){
    return a*b;
}