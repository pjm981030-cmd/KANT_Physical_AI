// https://jungol.co.kr/problem/19233
#include <iostream>
using namespace std;

int main() {
    int a=1;
    int maxVal=0;
    int minVal=101;
    while(a!=0){
        cin>>a;
        if((a>0)&&(a<=100)){
            if (a > maxVal){
                maxVal = a;
            }
        }
        if((a<minVal)&&(a>0)){
            minVal = a;
        }
    }
    cout<<"MAX = "<<maxVal<<endl;
    cout<<"MIN = "<<minVal<<endl;
}
