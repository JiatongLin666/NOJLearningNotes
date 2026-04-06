/*90.贪心：汤包。
这道题用map真的极为合适！具有自动排序的功能，且展示两两匹配的关系。
语法还要再琢磨一下。
本质上就是把起始时刻与需要的时间相加排序罢了。*/ 
#include <iostream>
#include <map>
int main(void){
    int n;
    std::map<int,int> A;
    std::cin>>n;
    for(int i=1;i<=n;i++){
        int tempa,tempb;
        std::cin>>tempa>>tempb;
        int time=tempa+tempb;
        A.insert({time,i});
    }
    int i=1;
    for(auto element:A){
        std::cout<<element.second;
        if(i<=n-1) std::cout<<" ";
        i++;
    }
    std::cout<<std::endl;
}