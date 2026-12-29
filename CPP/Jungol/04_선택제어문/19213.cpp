// https://jungol.co.kr/problem/19213
#include <iostream>
using namespace std;

int main(){
    int a;
    cout<<"1. ADD"<<endl;
    cout<<"2. EDIT"<<endl;
    cout<<"3. DEL"<<endl;
    cout<<"Select: ";
    cin >> a;
    if (a==1){
        cout<<"You selected ADD."<<endl;
    }
    else if (a==2){
        cout<<"You selected EDIT."<<endl;
    }
    else if (a==3){
        cout<<"You selected DEL."<<endl;
    }
    else {
        cout<<"Wrong choice.";
    }
}
