#include <iostream>
#include <cstdarg>
double avg(const int &n,...);
int main(void){
    double a,b,c,d,e;
    std::cin>>a>>b>>c>>d>>e;
    printf("%.4lf",avg(2,a,b)-avg(3,c,d,e));
}
double avg(const int &n,...){
    double sum=0.;
    std::va_list arg_ptr;
    va_start(arg_ptr,n);
    for(int i=0;i<n;i++){
        sum+=va_arg(arg_ptr,double);
    }
    va_end(arg_ptr);
    double ans=sum/n;
    return ans;
}