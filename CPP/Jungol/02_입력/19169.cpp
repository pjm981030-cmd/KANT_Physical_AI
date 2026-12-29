// https://jungol.co.kr/problem/19169
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    float y = 91.44, i = 2.54;
    cout<<fixed<<setprecision(1)<<"2.1yd = "<<2.1*y<<"cm"<<endl;
    cout<<fixed<<setprecision(1)<<"10.5in = "<<10.5*i<<"cm"<<endl;
}
