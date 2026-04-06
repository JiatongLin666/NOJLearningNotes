/*61.有效表达式
这道题用递归实现，我觉得还是写的比较漂亮的。
确定不允许的条件是：在左括号比右括号少时多补右括号。
递归终止的条件：所有的括号都用完了。*/
#include <iostream>
int N;
int getAns(const int &alLeft, const int &alRight);
int main(){
    std::cin>>N;
    std::cout<<getAns(0,0)<<std::endl;
}
int getAns(const int &alLeft, const int &alRight){
    int sum=0;
    if(N-alLeft>0) 
        sum+=getAns(alLeft+1,alRight);
    if(N-alRight>0 && alLeft>alRight)
        sum+=getAns(alLeft,alRight+1);
    if(N==alLeft && N==alRight) sum=1;
    return sum;
}