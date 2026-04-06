#include <iostream>
int subtract(int input);
int main(void){
    int n,times=0;
    std::cin>>n;
    int now_n=n;
    while(now_n>0){
        now_n-=subtract(now_n);
        times++;
    }
    std::cout<<times; 
}
int subtract(int input){
    int sum=0;
    while(input!=0){
        sum+=(input%10);
        input/=10;
    }
    return sum;
}