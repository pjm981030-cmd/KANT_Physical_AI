// https://jungol.co.kr/problem/19235
#include <iostream>
using namespace std;

int main() {
    int num=0;
    while(num!=4){
        cout<<"1. Input"<<endl;
        cout<<"2. Output"<<endl;
        cout<<"3. Delete"<<endl;
        cout<<"4. Finish"<<endl;
        cout<<"Enter number: ";
        cin>>num;
        switch(num){
            case 1: cout<<endl<<"You selected Input.";
            break;
            case 2: cout<<endl<<"You selected Output.";
            break;
            case 3: cout<<endl<<"You selected Delete.";
            break;
            case 4: cout<<endl<<"You selected Finish.";
            break;
        }
        if((num<1)||(num>4)){
            cout<<endl<<"Wrong input.";
        }
        cout<<endl<<endl;
    }
}
