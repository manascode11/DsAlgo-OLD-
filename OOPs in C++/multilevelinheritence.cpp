#include<iostream>
using namespace  std;
class animal{
public:
int age;
int weight;
public:
void bark(){
    cout<<" tegda calling "<<endl;
}
};
class human{
    public:
    int age;
    string color;
    public:
    void speak(){
        cout<<"yes what is your question"<<endl;
    }


};
class multipleinheritance : public animal,public human{

};

int main(){
//
multipleinheritance m1;
m1.bark();
m1.speak();
}

// shreyu s1;
// s1.speak();
// cout<<s1.age<<endl;
// }