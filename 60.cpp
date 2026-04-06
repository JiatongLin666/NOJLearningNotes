/*60.Atol转换
这道题看了答案，发现更加简洁。字符是先后判断的
（具体地说：先看空格，再看符号，最后看数字，
这样就不需要像我原来那样用一个bool变量区分是否开始判断数字了！*/
#include <iostream>
#include <string>
int main(void){
    long long ans=0;
    bool sign=0;
    std::string input;
    std::getline(std::cin,input);
    size_t nowPos=0;
    while(input[nowPos]==' ') nowPos++;
    if(input[nowPos]=='+'){
        sign=0;
        nowPos++;
    }
    else if(input[nowPos]=='-'){
        sign=1;
        nowPos++;
    }
    while(nowPos<=input.length()-1){
        char nowc=input[nowPos];
        nowPos++;
        if(nowc>='0' && nowc<='9') ans=ans*10+nowc-'0';
        else break;
        if(sign==0 && ans>=INT32_MAX){
            ans=INT32_MAX;
            break;
        }
        else if(sign==1 && -(ans)<=INT32_MIN){
            ans=INT32_MIN;
            break;
        }
    }
    if(sign==1 && ans>0) ans=-ans;
    std::cout<<ans<<std::endl;
}