#include <iostream>
int main(void){
	int n;
	double outnumber,sum=0;
	std::cin>>n;
	for(int i=1;i<=n;i++){
		if(i<=8) outnumber=i+(i+1)/10.;
		else outnumber=i+(i+1)/100.;
		std::cout<<outnumber;
		sum+=outnumber;
		if(i<=n-1) std::cout<<'+';
		else std::cout<<"=";
	}	
	std::cout<<sum;
	return 0;
}