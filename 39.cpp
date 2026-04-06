//用deque来实现
#include <iostream>
#include <deque>
int main(void){
    int n=0,result=0;
    std::deque<int> A;
    std::cin>>n;
    int temN=n;
    while(temN!=0){
        A.push_front(temN%10);
        temN/=10;
    }
    bool Flag=0;
    do{
        result=0;
        for(const auto element:A){
            result+=element;
        }
        if(result==n){
            Flag=1;
            break;
        }
        else{
            A.pop_front();
            A.push_back(result);
        }
    }while(result<=n);
    if(Flag==1) std::cout<<"Yes"<<std::endl;
    else std::cout<<"No"<<std::endl;
}