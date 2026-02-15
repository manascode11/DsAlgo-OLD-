#include<bits/stdc++.h>
using namespace std;
class hero {
    public:
    //access outside the class
    //private: access only inside the class

    int age;
    int lul;
};
int main(){
    hero ramesh;
    ramesh.age=20;
    ramesh.lul=5;

    cout<<ramesh.age<<endl;
    cout<<ramesh.lul<<endl;

}