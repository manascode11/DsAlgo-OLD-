#include<bits/stdc++.h>
using namespace std;
class hero{
public:
char *name;
int health;
char level;
static int timeTocomplete;
//constructor in built
hero(){
    cout<<" in built construtor "<<endl;
    name=new char[100];
} 
// hero(int health,char level){
//    // cout<<" this add->"<<this<<" ";
//    this -> level=level;
//     this -> health=health;
    
    //by pointer approch and this keyword address is stored in it
// }
// hero(hero& temp){
//     cout<<"copy constructor called"<<endl;
//     this ->health=temp.health;
//     this->level=temp.level;
//}
// for shallow copy;

void print(){
    cout<<endl;
    cout<<"name "<<this ->name<<endl;
    cout<<"health "<<this-> health<<endl;
    cout<<"level "<<this->level<<endl;
}

// for deep copy
hero(hero& temp){
    char *ch=new char (strlen(temp.name+1));
    //+1 for null character
    strcpy(ch,temp.name);
    this ->name=ch;
    cout<<"copy constructor called"<<endl;
    this ->health=temp.health;
    this->level=temp.level;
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
void setname(char name[]) {
    strcpy(this->name ,name);
}
static int random(){
  //  return health;
    //error
   // return level;//error
    return timeTocomplete;
}
~hero(){
    cout<<"destructor called "<<endl;
}



};
 int hero :: timeTocomplete = 10;
int main(){
    cout<<hero::random()<<endl;
//     cout<<hero ::timeTocomplete <<endl;
//     hero a;
//     cout<<a.timeTocomplete<<endl;
//     hero b;
//    b. timeTocomplete=10;
//     cout<<a.timeTocomplete<<endl;
//     cout<<b.timeTocomplete<<" ";
  
}

//     hero h1;
//     h1.sethealth(100);
//     h1.setlevel('D');
//     char name[6]="MANAS";
//     h1.setname(name);
//     h1.print();
//     cout<<endl;

//     hero h2(h1);
//     h2.print();
//     // h1.name[0]='J';
//     // h1.print();
//     // h2.print();
//     // copy assignment operator;
//     h1=h2;
//     h1.print();
//     h2.print();
  

// }