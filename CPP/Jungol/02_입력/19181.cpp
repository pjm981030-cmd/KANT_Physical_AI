// https://jungol.co.kr/problem/19181
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int a;
    double b,c;
    cin>>a>>b;
    c = a * b;
    cout<<a<<" * "<<b<<fixed<<setprecision(2)<<" = "<<c<<endl;
}
