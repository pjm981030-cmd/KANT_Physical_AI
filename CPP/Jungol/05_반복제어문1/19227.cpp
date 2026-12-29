// https://jungol.co.kr/problem/19227
#include <iostream>
using namespace std;

int main(){
    int num=1, sum = 0;
    while(num<=10){
        sum += num;
        num++;
    }
    cout<<"sum = "<<sum<<endl;
    cout<<"num = "<<num<<endl;
}
