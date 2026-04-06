/*54.删除前后缀。
分别从前、从后，删除第一个字符串中第二个字符串的部分，直到不是的地方。
看了网络上的代码，才知道自己在字符串的方面差距还很大！
重点是看看这几个适用于string的函数是怎么写的，怎么用的*/
#include <iostream>
#include <string>
std::string whole,part;
void frontdelete();
void backdelete();
int main(void){
    std::getline(std::cin,whole);
    std::getline(std::cin,part);
    frontdelete();
    backdelete();
}
void frontdelete(){
    std::string ans=whole;
    while(ans.length()>=part.length() && \
    ans.compare(0,part.length(),part)==0){
    //这个函数：若比对到相等，则返回0。
        ans.erase(0,part.length());
    }
    std::cout<<ans<<std::endl;
}
void backdelete(){
    std::string ans=whole;
    while(ans.length()>=part.length() && \
    ans.compare(ans.length()-part.length(),part.length(),part)==0){
        ans.erase(ans.length()-part.length(),part.length());
    }
    std::cout<<ans<<std::endl;
}