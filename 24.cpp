#include <iostream>
#include <cmath>
bool check(const int &a, const int &b, const int &c);
int main(void){
    int n,a,b,c;
    long long ans;
    std::cin>>n;
    for(a=1;a<n/3;a++){
        for(b=a+1;b<(n-a)/2.;b++){
            c=n-a-b;
            if((a+b)%2==c%2){//先进行奇偶性判断
                if(check(a,b,c)){
                    ans=a*b*c;
                    break;
                }
            }
        }
    }
    std::cout<<ans;
}
bool check(const int &a, const int &b, const int &c){
    if(pow(a,2)+pow(b,2)==pow(c,2)) return 1;
    else return 0;
}