#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
   struct  Node*left;
   struct Node*right;
 Node(int value){
        data=value;
        left=right=nullptr;

    }

};
Node*takeInput(){
     int d;
     cin >> d;
    if (d==-1){
        return NULL;
    }
    Node*root = new Node (d);
    root->left = takeInput();
    root->right = takeInput();
    return root;
}
int printmaxheight(Node*root,int &diameter){
    if(root==NULL){
        return 0;
    }
    int lef=printmaxheight(root->left,diameter);
    int righ=printmaxheight(root->right,diameter);
    diameter=max(diameter,lef+righ);
    return 1+max(lef,righ);
  //  cout<<diameter<<" ";
    
   
}
int main(){
  Node*root = takeInput();
  int diameter=0;
    printmaxheight(root,diameter); 
    cout<<diameter<<" ";
}