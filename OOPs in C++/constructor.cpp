#include<bits/stdc++.h>
using namespace std;
// defining a new data type
//class is something which stores entity (things) you want to represented
//all the data type which you want to define;
class car{
    public:

    car(){// constructor functions 
        cout<<"inside the constructor"<<endl;
    }
    car(float p,int v,char *n){
        price= p;
        model =v;
        strcpy(name,n);

    }
    //because of access modifier error 
    int price;
    int model ;
    char name[20];

void print(){
    cout<<name<<endl;
    cout<<model<<endl;
    cout<<price<<" ";
}
};

int main(){

    car m;
    // make an call to constructor function present inside the class 
    car d(222,444,"manns");
    d.print();
    m.price=100;
    m.model=25;
    m.name[0]='B';
    m.name[1]='M';
    m.name[2]='W';
    m.name[3]='\0';
     cout<<m.name<<" ";
    cout<<m.price<<" ";
   
    cout<<m.model<<" ";

cout<<endl;

}