// https://jungol.co.kr/problem/19228
#include <iostream>
using namespace std;

int main(){
    int a=0,sum =0;
    cin>>a;
    while(a>0){
        sum += a;
        a--;
    }
    cout<<sum;
}
