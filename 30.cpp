#include <iostream>
int main(void){
    long long a,b,sum=0;
    std::cin>>a>>b;
    while(a){
        std::cout<<a<<" "<<b<<std::endl;
        if(a&1) sum+=b;
        a>>=1; b<<=1; //这里我不担心a出现-1的情况。因为若有负数，该方法无法成立。
    }
    std::cout<<sum;
}