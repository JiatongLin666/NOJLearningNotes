#include <iostream>
using namespace std;
int main(void){
	unsigned long long a,b,m,ans=0;
	cin>>a>>b>>m;
	a%=m;
	while(b>0){
		if(b&1==1){
			ans=(ans+a)%m;
		}
		a=(a<<1)%m;
		b>>=1;
	}
	cout<<ans;
}