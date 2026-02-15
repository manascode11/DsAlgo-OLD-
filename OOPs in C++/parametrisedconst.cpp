#include<iostream>
using namespace std;
class hero{
public:
int health;
int age;
//constructor in built 
hero(int health){
    cout<<" this add->"<<this<<" ";
    this -> health=health;
    
    //by pointer approch and this keyword address is stored in it
}
};
int main(){
    hero ramesh(10);
    cout<<&ramesh<<" ";


}