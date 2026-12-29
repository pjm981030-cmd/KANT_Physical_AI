// https://jungol.co.kr/problem/19230
#include <iostream>
using namespace std;

int main(){
    int a;
    string A;
    cin>>a;
    while(a!=0){
        A = (a>0)? "positive number":"negative number";
        cout <<A<<endl;
        cin >> a;
    }
}
