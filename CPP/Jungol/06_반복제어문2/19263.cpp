// https://jungol.co.kr/problem/19263
#include <iostream>
using namespace std;

int main() {
    int a, five=0, sum =0;
    cin>>a;
    for(int i=1;i<=a;i++){
        sum += ((i%5)==0)? i:0;
    }
    cout<<sum;
}
