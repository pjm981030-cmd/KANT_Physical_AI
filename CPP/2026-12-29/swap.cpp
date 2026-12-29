#include <iostream>
using namespace std;

void swap(int *x, int *y){
	*x ^= *y;
	*y ^= *x;
	*x ^= *y;
}

int main(){
	int x = 10,y=20;
	swap(x,y);
	cout<<"x="<<x<<"y="<<y<<endl;
}
