#include <iostream>
long long f(int a, int b);
int main(void){
    long long N,X,ans;
    std::cin>>N>>X;
    ans=N+f(X,N-X);
    std::cout<<ans;
}
long long f(int a,int b){
    if(a<b){
        int t=a; a=b; b=t;
    }
    if(a%b==0) return 2*a-b;
    else  return f(b,a%b)+2*(a/b)*b;
}