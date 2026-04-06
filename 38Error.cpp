/*这个代码可以得出正确的结果，但是“运行时错”，
因为一次次递减，故递归次数过多。*/
#include <iostream>
long long getAns(long long a,long long b);
int main(void){
    long long N,X,ans;
    std::cin>>N>>X;
    ans=N;
    ans+=getAns(N-X,X);
    std::cout<<ans;
}
long long getAns(long long a,long long b){
    if(a==b) return a;
    if(a<b){
        long long t=a; a=b; b=t;
    }
    long long result=2*b;
    result+=getAns(b,a-b);
    return result;
}