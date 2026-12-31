// https://jungol.co.kr/problem/19255
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double sum =0 ,a, avg=0;
    for(int i=0;i<5;i++){
        cin>>a;
        sum+=a;
    }
    avg +=(sum)/5;
    cout<<"sum : "<<sum<<endl;
    cout<<fixed<<setprecision(1)<<"avg : "<<avg<<endl;
}
