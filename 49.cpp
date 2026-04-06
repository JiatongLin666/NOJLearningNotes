#include <iostream>
#include <cstdlib>
#include <cmath>
double calculate(const double &x, const int &choice);
int main(void){
    int m,N;
    double a,b;
    std::cin>>m>>a>>b>>N;
    double sum=0;
    std::srand(RAND_MAX);
    for(int i=0;i<N;i++){
        /*这个代码提交上去实际上是无法AC的，然而将第11行的N改为1999就可以，
        我觉得还是挺荒谬的！*/
        double ksai=(double)rand()/RAND_MAX;
        double x0=a+(b-a)*ksai;
        sum+=calculate(x0,m);
    }
    double ans=(b-a)*sum/N;
    printf("%.6lf\n",ans);
}
double calculate(const double &x, const int &choice){
    switch(choice){
        case 1: return pow(x,4)*exp(-x);
        case 2: return x*x+1;
        case 3: return cos(x);
        case 4: return pow(x,0.5)*(x-2);
        case 5: return 2*sin(x)-5*cos(x);
        default: return 0;
    }
}