// https://jungol.co.kr/problem/19236
#include <iostream>
using namespace std;

int main() {
    int n=1;
    while((n>=1)&&(n<=4)){
        cout<<"1. Korea"<<endl;
        cout<<"2. USA"<<endl;
        cout<<"3. Japan"<<endl;
        cout<<"4. China"<<endl;
        cout<<"number?"<<" ";
        cin>>n;
        cout<<endl;
        switch(n){
            case 1: cout<<"Seoul"<<endl<<endl;
            break;
            case 2: cout<<"Washington"<<endl<<endl;
            break;
            case 3: cout<<"Tokyo"<<endl<<endl;
            break;
            case 4: cout<<"Beijing"<<endl<<endl;
            break;
        }
    }
    if((n<1)||(n>4)){
        cout<<"none"<<endl;
    }
}
