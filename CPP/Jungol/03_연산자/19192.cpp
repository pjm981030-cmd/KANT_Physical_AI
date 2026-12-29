// https://jungol.co.kr/problem/19192
#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    cout<<"a && b : "<<(a && b)<<endl;
    cout<<"a && c : "<<(a && c)<<endl;
    cout<<"b || c : "<<(b || c)<<endl;
    cout<<"!c : "<<(!c)<<endl;
}
