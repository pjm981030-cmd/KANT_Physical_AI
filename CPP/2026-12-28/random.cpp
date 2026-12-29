#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
	srand(time(0)); //랜덤 시드 설정
	int target = rand()%100+1; //1~100  랜덤
	int guess;

	do {
	cout<<"숫자를 입력하시오(0~100):";
	cin>>guess;

	if (guess>target){
		cout<<"더 작은 수 입니다."<<endl;
}
	else if (guess<target){
		cout<<"더 큰 수 입니다."<<endl;
}
	else {
		cout<<"정답입니다."<<endl;
}
	}while(guess!=target);

return 0;
}

