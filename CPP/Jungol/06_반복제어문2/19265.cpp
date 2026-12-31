// https://jungol.co.kr/problem/19265
#include <iostream>
using namespace std;

int main(){
    int n=0,even=0, odd=0;
    for(int i=0; i<10; i++){
        cin>>n;
        ((n%2)==0) ? even++:odd++;
    }
    cout<<"even : "<<even<<endl;
    cout<<"odd : "<<odd<<endl;
}
