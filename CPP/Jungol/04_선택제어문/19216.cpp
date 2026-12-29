// https://jungol.co.kr/problem/19216
#include <iostream>
using namespace std;

int main(){
    float a;
    cin>>a;
    if(a>=4.0){
        cout<<"scholarship";
    }
    else if (a>=3.0){
        cout<<"next semester";
    }
    else if (a>=2.0){
        cout<<"seasonal semester";
    }
    else{
        cout<<"retake";
    }
}
