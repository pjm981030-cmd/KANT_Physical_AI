#include <iostream>
using namespace std;

int main(){
	int a = 100;
	int &ref = a; //a의 별칭

	cout<<"a="<<a<<endl;
	cout<<"ref"<<ref<<endl;
	
	ref=200; //ref를 200으로 변환
	cout<<"a= "<<a<<endl;

return 0;
}

