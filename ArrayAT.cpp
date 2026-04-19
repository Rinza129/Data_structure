#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int total=0;
    double avg;

    for(int i=0;i<n;i++){
        total+=a[i];
    }
    avg=(double)total/n;

    cout<<total<<" "<<avg;

}
