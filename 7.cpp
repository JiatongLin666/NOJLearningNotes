/*7.输出n位宽的m，若n超出m的实际宽度，则左边填充0*/
#include <iostream>
#include <iomanip>
int main(){
	int m,n;
	std::cin>>m>>n;
	printf("%0*d",n,m);
	//std::cout<<std::setfill('0')<<std::setw(n)<<m<<std::endl;
	//上面是C++语言的写法，个人感觉还是C风格的方法更好。
	return 0;
}