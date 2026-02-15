// // #include<bits/stdc++.h>
// // using namespace std;
// // struct Node{
// //     int data;
// //    struct  Node*left;
// //    struct Node*right;
// //  Node(int value){
// //         data=value;
// //         left=right=nullptr;

// //     }

// // };
// // int  printmaxheight(Node*root){
// //     if(root==NULL){
// //         return 0;
// //     }
// //     int lef=printmaxheight(root->left);
// //     if(lef==-1) return -1;
// //     int righ=printmaxheight(root->right);
// //     if(righ==-1) return -1;
// //     if(abs(lef-righ)>1){
// //         return -1;
// //     }
// //     return 1+max(lef,righ);
   
// // }
// // Node *takeInput (){
// //      int d;
// //     cin>> d;
// //     if (d==-1){
// //         return NULL;
// //     }
   
// //     Node *root = new Node(d);
// //     root->left = takeInput();
// //     root->right = takeInput();
// //     return root;

// // };
// // int main(){
// //    Node *root = takeInput();
// //  //   struct  Node*root=new Node(1);
// // //     root->left=new Node(2);
// // //    root ->right=new Node(3);
// // //   //  root->left->left=new Node(4);
// // //    // root->left->left->left=new Node(5);
// // //     root->right->left=new Node(6);
// // //     root->right->right=new Node(7);



// // int ans=printmaxheight(root);
// // if(ans!=-1){
// //     cout<<"BALANCED BT";
// // }
// // else{
// //     cout<<"NOT BALANCED";
// // }
// // }

// #include<bits/stdc++.h>
// using namespace std;
// struct Node{
//     public:
//     int data;
//    struct  Node*left;
//    struct Node*right;
//  Node(int value){
//         data=value;
//         left=right=NULL;
//     }

// };

// Node *takeInput (){
//     int d;
//     cin>> d;
//     if (d==-1){
//         return NULL;
//     }
   
//     Node *root = new Node(d);
//     root->left = takeInput();
//     root->right = takeInput();
//     return root;
// }
// int  printmaxheight(Node*root){
//     if(root==NULL){
//         return 0;
//     }
//     int lef=printmaxheight(root->left);
//     if(lef==-1) return -1;
//     int righ=printmaxheight(root->right);
//     if(righ==-1) return -1;
//     if(abs(lef-righ)>1){
//         return -1;
//     }
//     return 1+max(lef,righ);
// }  
//     bool ans(Node*root){
//         return printmaxheight(root)!=-1;
//     }


// int main(){
//    Node *root = takeInput();



// //printmaxheight(root);
// // if(ans!=-1){
// //     cout<<"BALANCED BT";
// // }
// // else{
// //     cout<<"NOT BALANCED";
// // }
// }
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node *left;
    node *right;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
node* takeInput(){
     int d;
     cin >> d;
    if (d==-1){
        return NULL;
    }
    node *root = new node (d);
    root->left = takeInput();
    root->right = takeInput();
    return root;
}

void print (node*root){
    if (root==NULL){
        return;
    }
    cout << root->data <<' ';   // preorder
    print(root->left);
    //cout << root->data <<' ';   // inorder
    print(root->right);
    //cout << root->data <<' ';   // postorder
} 
// time complexity -> o(n);
// space complexity -> o(n);
// int checkBalancedBT(node *root){
//     if (root==NULL) return 0;
//     int leftheight = checkBalancedBT(root->left);
//     if (leftheight == -1) return -1;
//     int rightheight = checkBalancedBT(root->right);
//     if (rightheight == -1) return -1;
//     if (abs(leftheight-rightheight)>1) return -1;
//     return 1+max(leftheight,rightheight);
// }
// bool ans (node *root){
//     return checkBalancedBT(root)!=-1;
// }


int main (){
    node *root = takeInput();

}