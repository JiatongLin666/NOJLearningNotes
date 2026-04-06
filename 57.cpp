/*57.前后缀移除
似乎和54题很像，但是事实上比54简单，
可以两题比对着看。*/
#include <iostream>
#include <string>
void delet(std::string input, std::string chars, char deleteWay);
int main(void){
    std::string str,chars;
    std::getline(std::cin,str);
    std::getline(std::cin,chars);
    delet(str,chars,1);
    delet(str,chars,2);
    delet(str,chars,3);
}
void delet(std::string input, std::string chars, char deleteWay){
    if(deleteWay==3 || deleteWay==1){
        bool Flag;
        do{
            Flag=0;
            for(auto c:chars){
                if(c==input[0]){
                    input.erase(0,1);
                    Flag=1;
                    break;
                }
            }
        }while(Flag==1);
    }
    if(deleteWay==3 || deleteWay==2){
        bool Flag;
        do{
            Flag=0;
            for(auto c:chars){
                if(c==input[input.length()-1]){
                    input.erase(input.length()-1,1);
                    Flag=1;
                    break;
                }
            }
        }while(Flag==1);
    }
    std::cout<<input<<std::endl;
}