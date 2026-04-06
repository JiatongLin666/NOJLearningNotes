#include <iostream>
#include <cmath>
using namespace std;
#define R 6371
double hav(double input);
void toRadians(double &a,double &b, double &c, double &d);
int main(void){
	double phi1,phi2,lam1,lam2;
	cin>>phi1>>lam1>>phi2>>lam2;
	toRadians(phi1,lam1,phi2,lam2);
	double theta=hav(phi2-phi1)+cos(phi1)*cos(phi2)*hav(lam2-lam1);
	double d=R*acos(1-2*theta);
	printf("%.4lfkm",d);
	return 0;
}
double hav(double input){
	return (1.-cos(input))/2.;
}
void toRadians(double &a,double &b, double &c, double &d){
	a=a*M_PI/180.;
	b=b*M_PI/180.;
	c=c*M_PI/180.;
	d=d*M_PI/180.;
}