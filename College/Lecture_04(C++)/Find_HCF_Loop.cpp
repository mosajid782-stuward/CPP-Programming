#include<iostream>
using namespace std;
int main (){
    int a=24,b=36;
    int hcf=1;
    for(int i=1;i<=a&&i<=b;i++){
        if(a%i==0&&b%i==0){
            hcf=i;
        }
    }
    cout<<"HCF="<<hcf;
    return 0;
}