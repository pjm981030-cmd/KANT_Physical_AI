// https://jungol.co.kr/problem/19231
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int a, cnt=0;
    float sum;
    cin>>a;
    while(a!=0){
        sum += a;
        cin>>a;
        cnt++;
    }
    float avg = sum/cnt;
    cout<<"cnt = "<<cnt<<endl;
    cout<<"sum = "<<sum<<endl;
    cout<<fixed<<setprecision(2)<<"avg = "<<avg<<endl;
}
