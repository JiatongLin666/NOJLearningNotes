#include <iostream>
#include <cmath>
using namespace std;
int main(void){
	double r,g,b;
	cin>>r>>g>>b;
	double v,Max,Min;
	Max=max(max(r,g),b);
	Min=min(min(r,g),b);
	v=Max;
	double s,h;
	if(v==0) s=0;
	else s=(Max-Min)/Max;
	if(Max==r) h=60.*(g-b)/(Max-Min);
	else if(Max==g) h=60.*(2+(b-r)/(Max-Min));
	else h=60.*(4+(r-g)/(Max-Min));
	if(h<0) h+=360.;
	printf("%.4lf,%.4lf%%,%.4lf%%",h,s*100,v/255.*100);
	//这里除以255是为了符合其位于0到1之间的特点
	return 0;
}