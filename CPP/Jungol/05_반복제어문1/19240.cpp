// https://jungol.co.kr/problem/19240
#include <iostream>
using namespace std;

int main() {
    int n=1, odd=0, even=0;
    cin>>n;
    while(n!=0){
        ((n%2)==0)? even++ : odd++;
        cin>>n;
    }
    cout<<"odd : "<<odd<<endl;
    cout<<"even : "<<even<<endl;
}
