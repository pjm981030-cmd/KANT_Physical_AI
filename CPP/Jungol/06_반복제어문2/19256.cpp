// https://jungol.co.kr/problem/19256
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n=0,score=0, sum=0;
    string result;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>score;
        sum += score;
    }
    double avg = (double)sum / n;
    result = (avg>=80) ? "pass":"fail";
    cout<<fixed<<setprecision(1)<<"avg : "<<avg<<endl;
    cout<<result<<endl;
}
