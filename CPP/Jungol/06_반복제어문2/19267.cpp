// https://jungol.co.kr/problem/19267
#include <iostream>
using namespace std;

int main(){
    int n=0;
    cin >> n;
    for(int i=n; i<=n*10; i += n){
        cout<<i<<" ";
    }
}
