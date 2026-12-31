// https://jungol.co.kr/problem/19253
#include <iostream>
using namespace std;

int main() {
    int even=0, a;
    for(int i=0;i<10;i++){
        cin>>a;
        (a%2==0) ? even++:0;
    }
    cout<<"Even numbers = "<<even;
}
