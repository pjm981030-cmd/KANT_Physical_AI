// https://jungol.co.kr/problem/19257
#include <iostream>
using namespace std;

int main() {
    for(int i=1;i<6;i++){
        for(int j=1;j<6;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    for(int j=1;j<6;j++){
        for(int i=1;i<6;i++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}
