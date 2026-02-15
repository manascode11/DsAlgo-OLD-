#include<bits/stdc++.h>
using namespace std;
// defining a new data type
//class is something which stores entity (things) you want to represented
//all the data type which you want to define;
class car{
    private:
    float price;
    public:
    //because of access modifier error 

    int model ;
    char name[20];

void print(){
    cout<<name<<endl;
    cout<<model<<endl;
    cout<<price<<" ";
}
    float get_discounted_price(float x){
        return price*(1.0-x);
    }
    void set_price(float p){
        float msp=111;// setters
        if(p>0){
            price =p;
        }
        else{
        price=msp;
        }
    }
    float get_price(){// getters
        return price;//getters

    }
};

int main(){

    car m;
 //   m.price=100;
    m.model=25;
    m.name[0]='B';
    m.name[1]='M';
    m.name[2]='W';
    m.name[3]='\0';
    //  cout<<m.name<<" ";
   
    // cout<<m.model<<" ";

cout<<endl;
m.set_price(20);
m.print();
    // functions in class of oops
}