#include <iostream>
using namespace std;

int main(){
	int a = 42;
	int*p = &a;
	int arr[3] = {10,20,30};
	int* pa = arr;


	cout<<"a의 값:"<<a<<endl;
	cout<<"a의 주소: "<< &a<<endl;
	cout<<"포인터p의 값(=a의 주소): "<<p<<endl;
	cout<<"포인터p가 가리키키는 값: "<<*p<<endl;

	for (int i = 0; i < 3; i++) {
        	//cout << "arr[" << i << "] = " << pa[i] << endl;
                //cout << "arr[" << i << "] = " << *pa++ << endl;
                cout << "arr[" << i << "] = " << *(pa+i) << endl;
	}
};
