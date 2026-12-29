// https://jungol.co.kr/problem/19209
#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    if ((a>=4)&&(b>=4)){
        cout<<"WIN."<<endl;
    }
    else if ((a>=4)||(b>=4)){
        cout<<"DRAW."<<endl;
    }
    else{
        cout<<"LOSE."<<endl;
    }
}
