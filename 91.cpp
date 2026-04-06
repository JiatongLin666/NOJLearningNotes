#include <iostream>
#include <string>
void leftProcess(std::string &input);
void rightProcess(std::string &input);
int main(void){
    std::string input,leftPart,rightPart,ans;
    char middle;
    getline(std::cin,input);
    int len=input.length();
    if(len&1==1){
        leftPart=input.substr(0,len>>1);
        rightPart=input.substr((len>>1)+1,len>>1);
        middle=input[len>>1];
    }else{
        leftPart=input.substr(0,len>>1);
        rightPart=input.substr(len>>1,len>>1);
    }
    leftProcess(leftPart);
    rightProcess(rightPart);
    if(len&1==1) ans=leftPart+middle+rightPart;
    else ans=leftPart+rightPart;
    std::cout<<ans<<std::endl;
}
void leftProcess(std::string &input){
    int length=input.length();
    for(int i=0;i<length;i++){
        int mark=i;
        for(int j=i;j<length;j++){
            if(input[j]>input[mark]) mark=j;
        }
        if(mark!=i){
            char temp;
            temp=input[i];
            input[i]=input[mark];
            input[mark]=temp; 
        }
    }
}
void rightProcess(std::string &input){
    int length=input.length();
    for(int i=0;i<length/2;i++){
        char temp=input[i];
        input[i]=input[length-1-i];
        input[length-1-i]=temp;
    }
}