// https://jungol.co.kr/problem/19195
#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    cout<<"(a != b) && (b != c) : "<<((a != b) && (b != c))<<endl;
    cout<<"(a == c) || (b == c) : "<<((a == c) || (b == c))<<endl;
}
