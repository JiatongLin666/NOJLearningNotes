#include <iostream>
#include <vector>
struct relat{
    unsigned int x;
    unsigned int y;
};
int main(void){
    int n;
    std::cin>>n;
    std::vector<relat> A;
    long double avex=0.,avey=0.;
    for(int i=0;i<n;i++){
        unsigned int temx,temy;
        std::cin>>temx>>temy;
        A.push_back({temx,temy});
        avex+=temx; avey+=temy;
    }
    avex/=n; avey/=n;
    long double sum1=0.,sum2=0.;
    for(auto element:A){
        sum1+=(element.x-avex)*(element.y-avey);
        sum2+=(element.x-avex)*(element.x-avex);
    }
    double a=sum1/sum2;
    double b=avey-a*avex;
    printf("Y=%.4lf+%.4lf*X",b,a);
}