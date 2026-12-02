#include<bits/stdc++.h>
using namespace std;
int main () {
    float avg,;
    int sum=0,a[5];
    cout<<"Enter 5 element of Array";
    for(int i=0;i<5;i++){
        cin>>a[i];
        sum=sum+i;
    }
    avg=(float)sum/5;
    cout<<"Average ="<<avg;
    return 0;
}