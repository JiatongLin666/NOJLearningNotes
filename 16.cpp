//事实上，据老师说将25转化算进去也能AC！
#include <iostream>
#include <string>
bool judge(const auto &input);
char reverse(const auto &input);
int main(void){
    std::string n;
    bool Flag=1;
    std::cin>>n;
    int size=n.size();
    for(int i=0;i<size;i++){
        if (judge(n[i])==0 || judge(n[size-1-i])==0){
            Flag=0;
            break;
        }
        if(n[i]!=reverse(n[size-1-i])){
            Flag=0;
            break;
        }
    }
    if(Flag==1) std::cout<<"Yes";
    else std::cout<<"No";
    return 0;
}
bool judge(const auto &input){
    if ((input<='5' && input>='2') || input=='7') return 0;
    else return 1;
}
char reverse(const auto &input){
    if(input=='1') return '1';
    if(input=='8') return '8';
    if(input=='0') return '0';
    if(input=='6') return '9';
    if(input=='9') return '6';
}