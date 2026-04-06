#include <iostream>
#include <string>
void output(std::string input);
int main(void){
    std::string whole="",part="";
    char tempin;
    while((tempin=getchar())!='\n') whole+=tempin;
    while((tempin=getchar())!='\n') part+=tempin;
    /*for(const auto element:whole) std::cout<<int(element)<<std::endl;
    for(const auto element:part) std::cout<<int(element)<<std::endl;*/
    int partLen=part.length();
    int wholeLen=whole.length();
    std::string charpile="";
    int i=0;
    while(i<=wholeLen-partLen){
        charpile+=whole[i];
        std::string compare;
        compare=whole.substr(i,partLen);
        if(compare==part){
            if(charpile!=part){
                charpile=charpile.substr(0,charpile.length()-1);
                std::cout<<charpile<<std::endl;
            }
            i+=partLen;
            charpile="";
        }
        else i++;
    }
    charpile+=whole.substr(wholeLen-partLen+1,wholeLen-1);
    std::cout<<charpile;
}
void output(std::string input){
    for(const auto element:input){
        std::cout<<int(element)<<" ";
    }
    std::cout<<std::endl;
}