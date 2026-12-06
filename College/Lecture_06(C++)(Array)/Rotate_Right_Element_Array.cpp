#include<iostream>
using namespace std;
int main(){
    int [5]={10,20,30,50};
    int temp=a[4];
    for(int i=4;i>0;i--){
        a[i]=a[i-1];
    }
    a[0]=temp;
    for(int i=0;i<5;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}