#include <iostream>
int getAns(const int &n);
inline int HarshadNumber(const int &input);
int main(void){
    int n;
    std::cin>>n;
    std::cout<<getAns(n)<<std::endl;
}
int getAns(const int &n){
    int nowNum,times=0;
    nowNum=HarshadNumber(n);
    do{
        if(nowNum!=0){
            times++;
            if(nowNum==1) break;
            else nowNum=HarshadNumber(nowNum);
        }
        else break;
    }while(1);
    return times;
}
inline int HarshadNumber(const int &input){
    int t=input,s=0;
    while(t){
        s+=t%10;
        t/=10;
    }
    if(s && input%s==0) return input/s;
    return 0;
}

/*int judge(int n){
    int tmp=HarshadNumber(n);
    //printf("%d",tmp);
    if(tmp==0) return 0;
    else return 1+judge(tmp);   
}这段代码非常地漂亮，要学习！*/