// https://jungol.co.kr/problem/19204
#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    cout<<b+100-a<<endl;
    if((b+100-a)>0){
        cout<<"Obesity"<<endl;
        cout<<"Need control"<<endl;
    }
}
