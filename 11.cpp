#include <iostream>
using namespace std;
int main(void){
	unsigned long long a,b,m,ans=1;
	cin>>a>>b>>m;
	for(int i=0;i<b;i++){
		ans*=a;
	}
	ans%=m;
	cout<<ans;
	return 0;
}