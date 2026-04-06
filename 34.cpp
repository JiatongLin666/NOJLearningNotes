#include <iostream>
#include <cmath>
bool judge(const int &input){
    if(input==1) return 0;
    if(input==2 || input==3 || input==5) return 1;
    if(input%2==0 || input%3==0 || input%5==0)  return 0;
    for(int i=1;6*i+1<=sqrt(input);i++){ //这里其实条件稍微放宽了一点
        if(input%(6*i+1)==0 || input%(6*i+5)==0) return 0;
    }
    return 1;
}
int main(void){
    int a,b;
    std::cin>>a>>b;
    if(a>b){
        int t=a;a=b;b=t;
    }
    int ans=0;
    for(int i=a;i<=b;i++){
        if(judge(i)) ans++;
    }
    std::cout<<ans;
}