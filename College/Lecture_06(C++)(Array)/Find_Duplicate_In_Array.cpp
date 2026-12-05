#include<iostream>
using namespace std;
int main (){
    int a[6]={10,20,30,20,40,10};
    for(int i=0;i<6;i++){
        for(int j=i+1;j<6;j++){
            if(a[i]==a[j]){
                cout<<a[i]<<" ";
                break;
            }
        }
    }
    return 0;
}