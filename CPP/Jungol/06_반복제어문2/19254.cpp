// https://jungol.co.kr/problem/19254
#include <iostream>
using namespace std;

int main() {
    int th=0,fi=0,a=0;
    for(int i=0;i<10;i++){
        cin>>a;
        ((a%3)==0) ? th++:0;
        ((a%5)==0) ? fi++:0;
    }
    cout<<"Multiples of 3 : "<<th<<endl;
    cout<<"Multiples of 5 : "<<fi<<endl;
}
