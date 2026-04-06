#include <iostream>
#include <cmath>
int judge(int num){
    for(int i=2;i<sqrt(num);i++){
        if(num%i==0){
            return 1;
        }
    }
    return 0;
}
int main(){
    long long k,sum=1,n=2;
    scanf("%lld",&k);
    if(judge(k)==0&&k>20) printf("%lld\n",k);
    else{
        while(1){
            sum=sum*n;
            if(sum%k==0){
                printf("%lld\n",n);
                break;
            }
            n++;
        }
    }
}