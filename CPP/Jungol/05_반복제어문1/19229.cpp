// https://jungol.co.kr/problem/19229
#include <iostream>
using namespace std;

int main(){
    int score;
    string a;
    cin >> score;
    while((score>=0)&&(score<=100)){
        a =(score>=80) ? "Pass":"Fail";
        cout<<a<<endl;
        cin>>score;
    }
}
