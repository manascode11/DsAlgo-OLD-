#include<bits/stdc++.h>
using namespace std;
class A{
    public:
    void fun1(){
        cout<<"function OF CLASS A is calling"<<endl;
    }

};
class B:   public    A{

public:
void fun2(){
    cout<<"calling the B function"<<endl;
}
};
class C: public A
{
    public:
    void fun3(){
        cout<<"calling the functions of class C"<<endl;

    }
};
    int main(){
        A object1;
       object1.fun1();
B object2;
object2.fun1();
object2.fun2();



C object3;
}