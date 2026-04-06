#include <iostream>
int main(void){
    int n;
    std::cin>>n;
    int times=1;//意思是现在位于第几行
    while(1){
        if(n-times<=0){//那么确定在这一行
            std::cout<<n;
            break;
        }
        else{
            n-=times;//前面的部分全部减去
            times++;//进入下一行
        }
    }
}