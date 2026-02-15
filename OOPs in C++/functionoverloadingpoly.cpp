#include<iostream>
using namespace std;
class a{
    public:
    void sayhello(){
        cout<<"MANAS HERE"<<endl;
    }
    int sayhello(char name ,int n){
        cout<<"MANAS HERE "<<endl;
        return 1;

    }
    void sayhello(string name){
        cout<<"MANAS HERE"<<endl;
    }
};

int main(){
    a obj;
    obj.sayhello();

}