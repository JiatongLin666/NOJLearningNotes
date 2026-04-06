#include <iostream>
int main(void){
    int n;
    std::cin>>n;
    if(n==1) std::cout<<1;
    else std::cout<<n<<" ";
    while(n!=1){
        if(n%2==1) n=3*n+1;
        else n>>=1;
        if(n==1) std::cout<<1;
        else std::cout<<n<<" ";
    }
}