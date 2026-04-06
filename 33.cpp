#include <iostream>
int PA(const int &n){
    if(n==0) return 0;
    else if(n==1) return 1;
    return 2*PA(n-1)+PA(n-2); 
}
int PB(const int &n){
    int p0=0,p1=1,pn;
    for(int i=0;i<=n;i++){
        if(i==0) pn=p0;
        else if(i==1) pn=p1;
        else{
            pn=2*p1+p0;
            p0=p1;
            p1=pn;
        }
    }
    return pn;
}
int main(void){
    int n;
    std::cin>>n;
    if(n&1) std::cout<<PA(n);
    else std::cout<<PB(n);
}