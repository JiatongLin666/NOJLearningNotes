//我个人觉得这道题的算法非常妙！
#include <iostream>
using namespace std;
int main(void){
	double a,k,i=1;
	cin>>a;
	k=a;
	while(k>(int)k){
		i+=1;
		k=a*i;
	}
	cout<<k<<'/'<<i;
	return 0;
}