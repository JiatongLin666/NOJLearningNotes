//我似乎忘了这题该怎么做了。。。。。。
#include <iostream>
long long gcd(long long a, long long b);
int main(void){
    long long N,X,ans;
    std::cin>>N>>X;
    ans=3*(N-gcd(N,X));
    std::cout<<ans;
}
long long gcd(long long a, long long b){
    if(a<b){
        long long t=a; a=b; b=t;
    }
    if(a%b==0) return b;
    else return gcd(b,a%b);
}