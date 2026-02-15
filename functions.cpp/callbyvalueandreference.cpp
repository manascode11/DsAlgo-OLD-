#include<iostream>
using namespace std;
//void update(int a){
  //   a=a+1;
//}
//int main(){
  //  int x=1;
    //cout<<"before"<<x<<endl;
    //update(x);
    //cout<<"after"<<x<<endl;
//}
// can not update its value 
void update(int &a){
     a=a+1;
}
int main(){
    int x=1;
    cout<<"before"<<x<<endl;
    update(x);
    cout<<"after"<<x<<endl;
}