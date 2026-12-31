// https://jungol.co.kr/problem/19234
#include <iostream>
using namespace std;

int main() {
    int a=1;
    while(a!=-1){
        cin>>a;
        if((a%3)==0){
            int b = a/3;
            cout<<b<<endl;
        }
    }
}
