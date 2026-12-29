// https://jungol.co.kr/problem/19156
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int p_c =20, n_c=5, e_c =110, p_p=100, n_p=95, e_p=97;
    cout<<setw(10)<<"item"<<setw(10)<<"count"<<setw(10)<<"price"<<endl;
    cout<<setw(10)<<"pen"<<setw(10)<<p_c<<setw(10)<<p_p<<endl;
    cout<<setw(10)<<"note"<<setw(10)<<n_c<<setw(10)<<n_p<<endl;
    cout<<setw(10)<<"eraser"<<setw(10)<<e_c<<setw(10)<<e_p<<endl;
}
