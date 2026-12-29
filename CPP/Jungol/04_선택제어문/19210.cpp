// https://jungol.co.kr/problem/19210
#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if((a>0)&&(b>0)&&(c>0)){
        cout<<"All Positive";
    }
    else if ((a==0)||(b==0)||(c==0)){
        cout<<"Contain Zero";
    }
    else {
        cout<<"Mixed";
    }
}
