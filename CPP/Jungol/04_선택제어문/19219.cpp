// https://jungol.co.kr/problem/19219
#include <iostream>
using namespace std;

int main(){
    int a,b,maxVal;
    cin>>a>>b;
    maxVal= (a>b) ? (a-b):(b-a);
    cout<<maxVal;
}
