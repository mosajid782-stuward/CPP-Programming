#include<bits/stdc++.h>
using namespace std;
int main (){
    int a[5];
    cout<<"Enter 5 Element od Array";
    for(int i=0;i<5;i++){
        cin>>a[i];
    }
    int max=a[0];
    for(int i=0;i<5;i++){
        if(a[i]>max)
        max=a[i];
    }
    cout<<"Maximum="<<max;
    return 0;
}