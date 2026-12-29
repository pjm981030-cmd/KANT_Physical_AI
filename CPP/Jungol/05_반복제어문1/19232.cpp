// https://jungol.co.kr/problem/19232
#include <iostream>
using namespace std;

int main(){
    int a=1, small=0, large=0;
    while((a<100)&&(a>0)){
        cin>>a;
        if(a>=50){
            large++;
        }
        else{
            small++;
        }
    }
    cout<<"small : "<<small<<endl;
    cout<<"large : "<<large<<endl;
}
