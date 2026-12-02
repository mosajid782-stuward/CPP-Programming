#include<bits/stdc++.h>
using namespace std;
int main () {
    int a[5];
    cout<<"ENTER 5 ELEMENT OF ARRAY";
    for(int i=0;i<5;i++){
        cin>>a[i];
    }
    int min=a[0];
    for(int i=0;i<5;i++){
        if(a[i]<min)
        min=a[i];
    }
    cout<<"minimum="<<min;
    return 0;
}