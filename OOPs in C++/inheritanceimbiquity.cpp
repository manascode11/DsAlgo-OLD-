#include<iostream>
using namespace std;
class a{
    public:
    void func(){
        cout<<"object of class a"<<endl;
    }

};
class b{
    public:
    void func(){
        cout<<"object of  class b"<<endl;
    }
};
class c:public a,public b{

};
int main(){
    c object;
    object.a::func();
}