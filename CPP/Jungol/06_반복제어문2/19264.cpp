// https://jungol.co.kr/problem/19264
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int n,a, sum=0, cnt=0;
    cin>>n;
    for (int i=0;i<n;i++){
        cin>>a;
        sum += a;
        cnt++;
    }
    double avg = (double)sum/cnt;
    cout<<fixed<<setprecision(2)<<avg;
}
