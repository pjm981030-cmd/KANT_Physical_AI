// https://jungol.co.kr/problem/19185
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int a,b,c,sum,avg;
    cin>>a>>b>>c;
    sum = a+b+c;
    avg = (a+b+c)/3;
    cout<<"sum : "<<sum<<endl;
    cout<<fixed<<setprecision(0)<<"avg : "<<avg<<endl;
}
