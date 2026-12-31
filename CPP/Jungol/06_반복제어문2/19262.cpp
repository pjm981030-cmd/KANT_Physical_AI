// https://jungol.co.kr/problem/19262
#include <iostream>
using namespace std;

int main() {
    int a=0,b=0,min=0;
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    for(int i=a;i<=b;i++){
        cout<<i<<" ";
    }
}
