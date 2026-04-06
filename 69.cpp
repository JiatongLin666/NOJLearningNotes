/*69.自动化PID控制
这题：题干里给的方法太复杂了，我这样写没什么毛病。*/
#include <iostream>
int main(void){
    double kp,ki,kd;
    double setpoint,measuredValue;
    int n;
    std::cin>>kp>>ki>>kd;
    std::cin>>setpoint>>measuredValue;
    std::cin>>n;
    double error,preError,integral=0.,diff,output;
    for(int i=1;i<=n;i++){
        error=setpoint-measuredValue;
        integral+=error;
        diff=error-preError;
        output=kp*error+ki*integral+kd*diff;
        measuredValue+=output;
        preError=error;
        printf("%d %.6lf\n",i,measuredValue);
    }
}