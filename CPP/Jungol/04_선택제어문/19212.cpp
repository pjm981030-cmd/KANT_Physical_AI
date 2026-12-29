// https://jungol.co.kr/problem/19212
#include <iostream>
using namespace std;

int main(){
    int a;
    cin>>a;
    if((a%2==0)){
        cout<<"Even Number";
    }
    else if(a%2==1){
        cout<<"Odd Number";
    }
    else{
        cout<<"Non positive";
    }
}
