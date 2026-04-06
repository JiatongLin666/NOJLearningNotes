#include <iostream>
#include <cmath>
using namespace std;
int main(void){
	double v,t,ans;
	cin>>v>>t;
	ans=13.12+0.6215*t-11.37*pow(v,0.16)+0.3965*t*pow(v,0.16);
	printf("%.0lf",ans);
}