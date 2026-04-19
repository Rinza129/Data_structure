#include<bits/stdc++.h>
using namespace std;

void solve(){
     cout<<"number of data :";
     int n;
     cin>>n;


     int a[n];
     for(int i=0;i<n;i++){
          cin>>a[i];
     }
     cout<<"target value :";
     int target;
     cin>>target;

     bool found=false;
     int low=0,high=n-1;

     while(low<=high){
         int mid=(low+high)/2;

         if(a[mid]==target){
            cout<<"found the target value -"<< target<<"at position :"<<mid+1<<endl;
            found=true;
            break;

         }else if(a[mid]<target){
              low=mid+1;

         }else{
              high=mid-1;
         }
     }


     if(found==false){
        cout<<"Not found the target value"<<endl;
     }
}


int main(){
    solve();
}

