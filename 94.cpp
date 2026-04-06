#include <iostream>
#include <cmath>
int main(){
    double v,t,c,m;
    std::cin>>v>>t;
    v/=3.6;
    c=331.3*sqrt(1+(t/273.15));
    m=v/c;
    printf("%.3lf ",m);
    if(m<0.8) printf("subsonic");
    else if(m>=0.8 && m<1.2) printf("transonic");
    else if(m>=1.2 && m<5.0) printf("supersonic");
    else if(m>=5.0 && m<10.0) printf("hypersonic");
}