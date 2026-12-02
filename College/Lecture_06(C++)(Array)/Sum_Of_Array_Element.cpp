#include<bits/stdc++.h>
using namespace std;
int main () {
    int sum=0,a[5];
    cout<<"Enter 5 Element of Array";
    for(int i=0;i<5;i++){
       cin>>a[i];
       sum=sum+a[i];
    }
    cout<<"sum ="<<sum;
    return 0;
}
