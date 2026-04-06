#include <iostream>
#include <cmath>
int eulerFunction(int input);
int main(void){
    int N;
    std::cin>>N;
    int sum=0;
    for(int i=0;i<N;i++){
        sum+=eulerFunction(i);
    }
    sum=sum*2+1;
    std::cout<<sum<<std::endl;
}
int eulerFunction(int input){
    if(input==1) return 0;
    else{
        int result=1;
        for(int i=2;i<=input;i++){
            if(input%i==0){
                int times=0;
                while(input%i==0){
                    input/=i;
                    times++;
                }
                result*=(pow(i,times-1)*(i-1));
            }
        }
        return result;
    }
}