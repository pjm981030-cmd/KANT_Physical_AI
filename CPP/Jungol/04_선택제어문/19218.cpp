// https://jungol.co.kr/problem/19218
#include <iostream>
using namespace std;

int main(){
    int a,b,c,min,minVal;
    cin>>a>>b>>c;
    min = (a>b)? b:a;
    minVal = ((min)>c) ? c: min;
    cout<<minVal;
}
