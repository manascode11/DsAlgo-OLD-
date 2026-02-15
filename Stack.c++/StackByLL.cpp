#include<bits/stdc++.h>
using namespace std;
struct stackNode{
    int data;
    stackNode*next;
    int size;
    stackNode(int d){
        data=d;
        next=NULL;
    }
};
struct Stack{
    stackNode *top;
    int size;
    Stack(){
        top=NULL;
        size=0;

    }
    void stackPush(int x){
        stackNode*element=new stackNode(x);
        element->next=top;
        top=element;
        cout<<"elementpushed"<<endl;
        size++;
    }
    int stackPop(){
if(top==NULL){
    return -1;
    
}
int topData=top->data;
stackNode*temp=top;
 top=top->next;
 delete temp;
 size--;
 return topData;
    }
    int stackSize(){
        return size;
    }
    bool stackIsEmpty(){
        return top==NULL;
        }
        int stackPeak(){
            if(top==NULL){
    return -1;
            }
 return top->data;
        }
        void printstack(){
            stackNode*current=top;
            while(current!=NULL){
                cout<<current->data<<" ";
                current=current->next;
            }
        }
       
    };


int main(){
   Stack s;
  s.stackPush(10);
  cout << "Element popped: " << s.stackPop() << "\n";
  cout << "Stack size: " << s.stackSize() << "\n";
  cout <<"Stack empty or not? "<<s.stackIsEmpty()<<"\n";
  cout << "stack's top element: " << s.stackPeak() << "\n";
  return 0;

}