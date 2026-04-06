/*70.网安加密字串：
挺典型的一道题。注意for循环里的&就好。*/ 
#include <iostream>
#include <string>
#include <vector>
struct match{
    char l;
    int times;
};
int main(void){
    std::vector <match> matches;
    std::string input,output;
    int n;
    getline(std::cin,input);
    std::cin>>n;
    for(auto letter:input){
        bool isFind=0;
        for(auto &element:matches){
            if(element.l==letter){
                element.times++;
                isFind=1;
                break;
            }
        }
        if(!isFind) matches.push_back({letter,1});
    }
    for(auto letter:input){
        for(auto element:matches){
            if(letter==element.l){
                if(!(element.times&1)){
                    char a=letter+n;
                    if(a>122) a-=26;
                    output+=a;
                }else{
                    char a=letter-n;
                    if(a<97) a+=26;
                    output+=a;
                }
            }
        }
    }
    std::cout<<output;
}