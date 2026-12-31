// https://jungol.co.kr/problem/19243
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float x=0,h=0;
    char q='y';
    while((q=='Y')||(q=='y')){
        cin>>x>>h;
        float s = (x*h)/2;
        cout<<fixed<<setprecision(1)<<"Triangle width = "<<s<<endl;
        cout<<"Continue? ";
        cin>>q;
    }
}
