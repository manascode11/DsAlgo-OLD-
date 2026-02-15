#include<iostream>
using namespace std;
class hero{
public:
int health;
char level;
//constructor in built
hero(){
    cout<<" in built construtor "<<endl;
} 
hero(int health,char level){
   // cout<<" this add->"<<this<<" ";
   this -> level=level;
    this -> health=health;
    
    //by pointer approch and this keyword address is stored in it
}
hero(hero& temp){
    cout<<"copy constructor called"<<endl;
    this ->health=temp.health;
    this->level=temp.level;
}
void print(){
    cout<<"health"<<this-> health<<endl;
    cout<<"level"<<this->level<<endl;
}
int gethealth(){
    return health;
}
char getlevel(){
    return level;
}
void sethealth(int x){
    health=x;
}
void setlevel(char ch){
level=ch;
}


};
int main(){
    hero ramesh(70,'M');
    ramesh.print();
hero star(ramesh);
star.print();


}