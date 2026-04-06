/*58.大小写转化：这题真挺简单的。*/
#include <iostream>
#include <string>
int main(void){
    std::string str;
    std::getline(std::cin,str);
    for(int i=0;i<str.length();i++){
        if(str[i]>='a' && str[i]<='z') str[i]+=('A'-'a');
        else if(str[i]>='A' && str[i]<='Z') str[i]+=('a'-'A');
    }
    std::cout<<str<<std::endl;
}