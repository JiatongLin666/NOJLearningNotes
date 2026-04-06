//97.圆周率Π
//这题不难的。我寻思着自己的代码也没毛病，但就是不能AC！
#include <iostream>
int main(){
    long long n;
    double ans=3.;
    double sign=1.;
    std::cin>>n;
    for(int i=1;i<n;i++){
        ans+=sign*4./(double)((2*i)*(2*i+1)*(2*i+2));
        sign=-sign;
    }
    printf("%.7lf",ans);
}
