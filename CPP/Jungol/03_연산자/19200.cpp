// https://jungol.co.kr/problem/19200
#include <iostream>
using namespace std;

int main(){
    int min_a, min_b, ki_a, ki_b;
    cin>> (min_a) >> (min_b);
    cin>> (ki_a) >> (ki_b);
    cout<<((min_a>ki_a) && (min_b>ki_b));
}
