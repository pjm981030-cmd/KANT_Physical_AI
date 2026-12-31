// https://jungol.co.kr/problem/19242
#include <iostream>
using namespace std;

int main() {
    int n=1, cnt=0;
    while(cin>>n){
        if(n==0){
            break;
        }
        ((n%3==0)||(n%5==0)) ? 0 : cnt++;
    }
    cout<<cnt;
}
