#include<bits/stdc++.h>
using namespace std;
// defining a new data type
//class is something which stores entity (things) you want to represented
//all the data type which you want to define;
class car{
    int price;
    int model ;
    char name[20];
};

int main(){
    //createing an object 

    car m;
    cout<<sizeof(m)<<" ";
    cout<<sizeof(car)<<" ";
    // car does not occupy any memory it is just kind of symbolic memory to 
    // know that how much memory will class object will occupt

}