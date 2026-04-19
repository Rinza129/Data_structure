#include<bits/stdc++.h>
using namespace std;

struct Node{
     int data;
     Node *left=NULL;
     Node *right=NULL;
};

Node *createNode(int value){
       Node *newN=new Node();
       newN->data=value;
       newN->left=newN->right=NULL;

       return newN;
}

Node *insertNode(Node *root,int value){
    if(root==NULL){
        return createNode(value);
    }
    if(value<root->data){
         root->left=insertNode(root->left,value);
    }
    else if(value>root->data){
         root->right=insertNode(root->right,value);
    }

    return root;

}

void preorder(Node *root){
      if(root==NULL){
          return;
      }

      cout<<root->data<<" ";
      preorder(root->left);
      preorder(root->right);
}

int main(){
    Node *root=NULL;
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        root=insertNode(root,a[i]);
    }

    cout<<"preorder traverse in BST :";
    preorder(root);
    cout<<endl;
}
