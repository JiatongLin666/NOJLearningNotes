/*56.字符串替换。
将字符串A中所有的字符串B全都替换成字符串C。
注意：这道题的方法是将nowpos不断向右移。
这种题目，也可以是ans加上一段，str减去一段，让nowpos始终为0。*/
#include <iostream>
#include <string>
int main(void){
    std::string str,olds,news,ans;
    std::getline(std::cin,str);
    std::getline(std::cin,olds);
    std::getline(std::cin,news);
    size_t nowPos=0,findPos;
    while(1){            
        if((findPos=str.find(olds,nowPos))!=std::string::npos){
            /*注意这里的find函数，前一个参数是要寻找的字符串，
            后者是开始寻找的下标。这个句子的简洁性值得一看。*/
            ans+=str.substr(nowPos,findPos-nowPos);
            /*截取在目标字符串之前的部分。
            这个还挺简洁的，不用什么+1-1。*/
            ans+=news;
            nowPos=findPos+olds.length();//索引进行了移动
            /*//注意：这里用索引来判断，故而不需要将原字符串
            str进行删除操作。*/
        }
        else break;//可知没有找到了，退出！
    }
    ans+=str.substr(nowPos);//将剩余部分补上。
    std::cout<<ans<<std::endl;
    return 0;
}