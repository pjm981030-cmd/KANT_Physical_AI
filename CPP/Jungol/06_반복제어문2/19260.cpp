// https://jungol.co.kr/problem/19260
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    for(int i =2;i<=4;i++){
        for(int j=1;j<=5;j++){
            cout<<i<<" * "<<j<<" = "<<setw(2)<<i*j<<"   ";
            if (j==5){
                cout<<endl;
            }
        }
    }
}
