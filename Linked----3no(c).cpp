#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *next=NULL;
};

void solve(){
    Node *head=NULL, *temp=NULL, *last=NULL, *current=NULL;

    cout<<"Number of elements :";
    int n;
    cin>>n;

    cout<<"take the element :";
    for(int i=0;i<n;i++){
         int value;
         cin>>value;

         temp=new Node();
         temp->data=value;
         temp->next=NULL;

         if(head==NULL){
            head=temp;
            last=temp;
         }else{
             last->next=temp;
             last=temp;
         }
    }

    current=head;
    cout<<"before insertion linked list :";
    while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;

    //insertion

    int target,pos;
    cout<<"the target value :";
    cin>>target;
    cout<<"the target position :";
    cin>>pos;

    Node *newN=new Node();
    newN->data=target;
    newN->next=NULL;

    current=head;
    if(pos==1){
        newN->next=head;
        head=newN;
    }else{
       for(int i=1;i<pos-1;i++){
           current=current->next;
       }
       newN->next=current->next;
       current->next=newN;
    }


     current=head;
     cout<<"after insertion: ";
     while(current!=NULL){
         cout<<current->data<<" ";
         current=current->next;
     }
     cout<<endl;

}

int main(){
    solve();
}
