#include<iostream>
using namespace std;

int main(){
	int cm, kg;
	cout<<"키와 몸무게를 입력하시오:"<<endl;
	cin>>cm>>kg;
	cout<<"키:"<<cm;
	cout<<"몸무게:"<<kg;
	cout<<"BMI:"<<kg/((cm *0.01) *(cm*0.01));

	return 0;
}
