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
    cout<<"before deletion linked list :";
    while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;

    //deleting
    int pos;
    cout<<"take the position :";
    cin>>pos;
    current=head;
    Node *prev=NULL;

    if(pos==1){
        temp=head;
        head=head->next;
        delete temp;
    }else{
        for(int i=0;i<pos-1;i++){
           prev=current;
           current=current->next;
        }
        prev->next=current->next;
       delete current;

    }



    current=head;
    cout<<"after deletion linked list :";
    while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;


}

int main(){
    solve();
}
