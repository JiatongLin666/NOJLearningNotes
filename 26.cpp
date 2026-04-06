#include <iostream>
#define mod 1000000007
int main(void){
    unsigned long long int n,ans=1;
    std::cin>>n;
    n-=1;
    if(n%2==1){
        for(int i=0;i<(n+1)/2;i++){
            ans=(ans*20)%mod;
        }
    }
    else{
        for(int i=0;i<(n/2);i++){
            ans=(ans*20)%mod;
        }
        ans=(ans*5)%mod;
    }
    std::cout<<ans;
}