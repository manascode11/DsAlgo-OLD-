#include<iostream>
using namespace  std;
class animal{
public:
int age;
int weight;
public:
void speak(){
    cout<<"speaking urdu"<<endl;
}
};
class dog:public animal{

};
class tegda:public dog{

};
class shreyu:public tegda{

};

int main(){
//
shreyu s1;
s1.speak();
cout<<s1.age<<endl;
}