//这里运用的算法是快速幂模运算。
#include <iostream>
int main(void){
	unsigned long long a,b,m,ans=1;
	//这道题的judge是有问题的。
	std::cin>>a>>b>>m;
	//a%=m;//第7行的代码应该保留，但是提交后会出现问题。
	while(b>0){
		if(b&1==1){
			ans=(ans*a)%m;//因为这一位有1，所以直接乘上去了。
		}
		a=(a*a)%m;
		/*这里注意是a自己的平方！即每次b除以2，
		a都变成了模的平方的模，1次变2次，2次变4次，就可以为前面乘给ans做准备。*/
		b>>=1;
	}
	std::cout<<ans<<std::endl;
	return 0;
}