#include <iostream>
int main(void){
    long long k,n,total=1;
    std::cin>>k;
    for(n=2;n<=k;n++){
        total*=n;
        if(total%k==0) break;
    }
    std::cout<<n<<std::endl;
}