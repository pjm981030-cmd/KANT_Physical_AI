// https://jungol.co.kr/problem/19211
#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if ((a>b)&&(a>c)){
        cout<<"max = "<<a;
    }
    else if ((b>c)&&(b>a)){
        cout<<"max = "<<b;
    }
    else{
        cout<<"max = "<<c;
    }
}
