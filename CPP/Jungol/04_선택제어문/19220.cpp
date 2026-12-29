// https://jungol.co.kr/problem/19220
#include <iostream>
using namespace std;

int main(){
    int a;
    string minVal;
    cin>>a;
    minVal = (a>0) ? "plus": (a==0) ? "zero" : "minus";
    cout<<minVal;
}
