#include<bits/stdc++.h>
using namespace std;

void solve(){
     int n;
     cin>>n;

     cout<<"number of data :";
     int a[n];
     for(int i=0;i<n;i++){
          cin>>a[i];
     }
     cout<<"target value :";
     int target;
     cin>>target;

     bool found=false;
     for(int i=0;i<n;i++){
          if(a[i]==target){
              cout<<"found the target value :"<<target<<" at position :"<<i+1<<endl;
              found=true;
              break;
          }
     }
     if(found==false){
        cout<<"Not found the target value"<<endl;
     }
}


int main(){
    solve();
}
