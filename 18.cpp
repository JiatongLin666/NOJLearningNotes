#include <iostream>
int check(const int &input);
int main(void){
    int t,n;
    std::cin>>t;
    for(int i=0;i<t;i++){
        std::cin>>n;
        int total=check(n);
        if(i<t-1) std::cout<<total<<std::endl;
        else std::cout<<total;
    }
    return 0;
}
int check(const int &input){
    int sum=0;
    for(int i=3;i<input;i++){
        if(i%3==0 || i%5==0) sum+=i;
    }
    return sum;
}