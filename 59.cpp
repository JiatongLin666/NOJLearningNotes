/*59.字符串后缀
注意区分输出的大小写。简单却对掉以轻心！
*/
#include <iostream>
#include <string>
int main(void){
    std::string str,suffix;
    std::getline(std::cin,str);
    std::getline(std::cin,suffix);
    if(str.compare(str.length()-suffix.length(),str.length()-1,suffix)==0)
        std::cout<<"Yes"<<std::endl;
    else std::cout<<"No"<<std::endl;
}