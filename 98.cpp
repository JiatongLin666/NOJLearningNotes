#include <iostream>
int main(void){
    int n;
    int ones=0,twos=0,fives=0,tens=0;
    std::cin>>n;
    if(n>=10){
        tens+=n/10;
        n-=tens*10;
    }
    if(n>=5){
        fives+=n/5;
        n-=fives*5;
    }
    if(n>=2){
        twos+=n/2;
        n-=twos*2;
    }
    ones+=n;
    if(ones>0) printf("1=%d\n",ones);
    if(twos>0) printf("2=%d\n",twos);
    if(fives>0) printf("5=%d\n",fives);
    if(tens>0) printf("10=%d\n",tens);
}
