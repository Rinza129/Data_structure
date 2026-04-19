#include<bits/stdc++.h>
using namespace std;

struct Node{
     string data;
     Node *next;
};


void solve(){
     Node *head=NULL,*temp=NULL,*last=NULL,*current=NULL,*prev=NULL;
     cout<<"number of people: ";
     int n;
     cin>>n;

     cout<<"take the name of people: ";
     for(int i=0;i<n;i++){
          string name;
          cin>>name;

          temp=new Node();
          temp->data=name;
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
     cout<<"Before deleting : ";
     while(current!=NULL){
          cout<<current->data<<" ";
          current=current->next;
     }
     cout<<endl;

     current=head;
     string target="karim";

     while(current!=NULL && current->data!=target){
           prev=current;
           current=current->next;
     }
     if(current!=NULL){
           if(prev==NULL){
               head=current->next;
           }else{
               prev->next=current->next;
           }
           delete current;
     }

     current=head;
     cout<<"after deleting : ";
     while(current!=NULL){
          cout<<current->data<<" ";
          current=current->next;
     }
     cout<<endl;


}



int main(){
    solve();
}
