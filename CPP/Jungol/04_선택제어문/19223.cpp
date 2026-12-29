// https://jungol.co.kr/problem/19223
#include <iostream>
using namespace std;

int main(){
    int a;
    cin>>a;
    switch(a){
        case 2: cout<<28;
        break;
        case 4: case 6: case 9: case 11: cout <<30;
        break;
        default: cout<<31;
        break;
    }
}
