#include <iostream>
int main(void){
    int n,k,sum=0;
    std::cin>>n>>k;
    for(int i=1;i<=n;i++){
        sum+=(k%i);
    }
    std::cout<<sum;
}