#include <iostream>
unsigned int A(const unsigned &m,const unsigned &n);
int main(void){
    unsigned int m,n,ans;
    std::cin>>m>>n;
    ans=A(m,n);
    std::cout<<ans<<std::endl;
}
unsigned int A(const unsigned &m,const unsigned &n){
    if(m==0) return n+1;
    if(n==0) return A(m-1,1);
    return A(m-1,A(m,n-1));
}