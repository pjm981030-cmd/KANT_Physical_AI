// https://jungol.co.kr/problem/19252
#include <iostream>
using namespace std;

int main() {
    int n,sum=0;
    cin>>n;
    for(int i=0;n<=100;n++){
        sum += n;
    }
    cout<<sum;
}
