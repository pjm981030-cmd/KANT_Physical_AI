// https://jungol.co.kr/problem/19221
#include <iostream>
using namespace std;

int main(){
    int year;
    string val;
    cin>>year;
    val = (((year%400) == 0)||((year%4) == 0)&&((year%100) != 0)) ? "leap year" :"common year";
    cout<<val;
}
