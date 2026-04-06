/*68.GPS通讯协议.
这一题真是有些复杂.其中NOJ的样例输入和输出可能是有问题的.
还是要注意:字符串的位数要准确,可以通过printf大法进行调试.*/
#include <iostream>
#include <string>
void check(std::string inputStr);
int getVercode(std::string ver);
void output(std::string beOutput);
int main(void){
    std::string inputStr;
    std::getline(std::cin,inputStr);
    while(inputStr!="END"){
        if(inputStr.substr(0,6)=="$GPRMC"){
            check(inputStr);
        }
        std::getline(std::cin,inputStr);
    }
}
void check(std::string inputStr){
    int i,ans;
    for(ans=inputStr[1],i=2;inputStr[i]!='*';i++){
        ans^=inputStr[i];
    }
    ans%=65536;
    //printf("ans=%d\n",ans);
    //std::cout<<"getVercode:"<<inputStr.substr(i+1,inputStr.length()-i-1)<<std::endl;
    //std::cout<<"vercode"<<getVercode(inputStr.substr(i+1,inputStr.length()-i-1));
    if(ans==getVercode(inputStr.substr(i+1,inputStr.length()-i-1))){
        //std::cout<<"time:"<<inputStr.substr(7,6)<<std::endl;
        output(inputStr.substr(7,6));
    }
    else printf("error\n");
}
void output(std::string beOutput){
    int h=(beOutput[0]-'0')*10+beOutput[1]-'0';
    int m=(beOutput[2]-'0')*10+beOutput[3]-'0';
    int s=(beOutput[4]-'0')*10+beOutput[5]-'0';
    h=(h+8)%24;
    printf("%02d:%02d:%02d\n",h,m,s);
}
int getVercode(std::string ver){
    return stoi(ver,0,16);
}