// https://jungol.co.kr/problem/19259
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    for (int j=1;j<=9 ;j++){
        cout<<"2 * "<<j<<" = "<<setw(2)<<2*j<<"   " <<"3 * "<<j<<" = "<<setw(2)<<3*j<<"   " <<"4 * "<<j<<" = "<<setw(2)<<4*j<<"   "<<endl;
    }
}
