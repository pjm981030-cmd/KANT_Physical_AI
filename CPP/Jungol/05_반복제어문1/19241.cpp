// https://jungol.co.kr/problem/19241
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n=1, cnt=0;
    float sum =0, avg =0;
    cin>>n;
    while((n>=0)&&(n<=100)){
        cnt++;
        sum += n;
        avg =(sum)/cnt;
        cin>>n;
    }
    cout<<"sum : "<<sum<<endl;
    cout<<fixed<<setprecision(1)<<"avg : "<<avg<<endl;
}
