// https://jungol.co.kr/problem/19208
#include <iostream>
using namespace std;

int main(){
    int a;
    cin>>a;
    if (a>=90) {
        cout<<"Excellent"<<endl;
    }
    else if (a>=80) {
        cout<<"Good"<<endl;
    }
    else if (a>=70) {
        cout<<"Pass"<<endl;
    }
    else {
        cout<<"Fail"<<endl;
    }
}
